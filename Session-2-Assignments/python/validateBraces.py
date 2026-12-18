syntax = '''
    if (a > b) { 
    return a; 
    } else { 
    return b;
}'''

def validateBraces(string):

  stack = []

  for i in string:
    if i in "{}":
        if not stack:
            stack.append(i)
        else:
            if i == "}" and stack[-1] == "{":
                stack.pop()
            else:
                stack.append(i)

  return not stack

res = validateBraces(syntax)
if res:
  print("Syntax is valid")
else:
  print("Syntax is not valid")