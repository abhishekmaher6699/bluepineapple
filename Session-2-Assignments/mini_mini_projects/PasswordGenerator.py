
import string
import random


def get_yes_no(prompt):

    while True:
        choice = input(prompt).lower().strip()

        if choice == "y":
            return True
        elif choice == "n":
            return False
        else:
            print("Invalid input. Enter y or n.")


def get_input():

    while True:
        try:
            min_len = int(input("Minimum password length: "))

            if min_len <= 0:
                print("Invalid input")
            else:
                break

        except Exception:
            print("Invalid length")


    while True:
        try:
            max_len = int(input("Maximum password length: "))

            if max_len < min_len:
                print("Invalid input")
            else:
                break

        except Exception:
            print("Invalid length")


    while True:
        uppercase = get_yes_no("Include uppercase letters? (y/n): ")
        lowercase = get_yes_no("Include lowercase letters? (y/n): ")
        numbers = get_yes_no("Include numbers? (y/n): ")
        special = get_yes_no("Include special characters? (y/n): ")

        if uppercase or lowercase or numbers or special:
            break

        print("You must select at least one character type. Try again.\n")

    avoid_repetition = get_yes_no("Avoid repeating characters? (y/n): ")


    while True:
        start_with = input(
            "Should password start with a letter or number? (letter/number/any): "
        ).lower().strip()

        if start_with not in ["letter", "number", "any"]:
            print("Invalid choice")

        elif start_with == "letter" and not (uppercase or lowercase):
            print("Enable uppercase or lowercase")

        elif start_with == "number" and not numbers:
            print("Numbers are disabled")

        else:
            break


    categories = sum([uppercase, lowercase, numbers, special])

    pool_size = (
        (26 if uppercase else 0) +
        (26 if lowercase else 0) +
        (10 if numbers else 0) +
        (len(string.punctuation) if special else 0)
    )

    while True:

        if min_len < categories:
            print("Minimum length must be at least", categories)

        elif avoid_repetition and max_len > pool_size:
            print("Maximum length cannot exceed", pool_size)

        else:
            break

        try:
            min_len = int(input("Minimum password length: "))
            max_len = int(input("Maximum password length: "))

            if min_len <= 0 or max_len < min_len:
                print("Invalid lengths")

        except Exception:
            print("Invalid length")


    return {
        "min_length": min_len,
        "max_length": max_len,
        "uppercase": uppercase,
        "lowercase": lowercase,
        "numbers": numbers,
        "special": special,
        "start_with": start_with,
        "avoid_repetition": avoid_repetition
    }


def make_character_pool(p):

    pool = ""
    required = []

    if p["uppercase"]:
        pool += string.ascii_uppercase
        required.append(random.choice(string.ascii_uppercase))

    if p["lowercase"]:
        pool += string.ascii_lowercase
        required.append(random.choice(string.ascii_lowercase))

    if p["numbers"]:
        pool += string.digits
        required.append(random.choice(string.digits))

    if p["special"]:
        pool += string.punctuation
        required.append(random.choice(string.punctuation))

    return pool, required


def generate_pass(p):

    pool, required = make_character_pool(p)

    length = random.randint(p["min_length"], p["max_length"])

    remaining = length - len(required)

    if p["avoid_repetition"]:

        available = [c for c in pool if c not in required]

        password = required + random.sample(available, remaining)

    else:

        password = required + [
            random.choice(pool) for _ in range(remaining)
        ]

    random.shuffle(password)

    if p["start_with"] == "letter":
        start_chars = string.ascii_letters

    elif p["start_with"] == "number":
        start_chars = string.digits

    else:
        start_chars = ""

    if start_chars:
        index = next(i for i, c in enumerate(password) if c in start_chars)
        password[0], password[index] = password[index], password[0]

    return "".join(password)


def main():

    inputs = get_input()

    password = generate_pass(inputs)

    print("\nPassword:", password)


main()
