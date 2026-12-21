syntax = ''' if (a > b) {
    return a;
    } else {
      return b;
}'''

def validateBraces(string):

  stack = []
  line = 1

  for i in string:
    if i == "\n":
       line += 1
       continue

    if i == "{":
      stack.append((i, line))

    elif i == "}":
      
      if not stack:
        return [(i, line)]

      if stack[-1][0] == "{":
        stack.pop()

      
  return stack

res = validateBraces(syntax)

if res == []:
  print("Syntax is valid")
else:
  print(f"Syntax is not valid. Error at line: {res[0][1]}")