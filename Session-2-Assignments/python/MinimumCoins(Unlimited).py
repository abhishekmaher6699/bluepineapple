coins = [0.25, 0.5,1,2,5,10]
amount = 73.85

memo = {}

def dfs(coins, amount):

  if amount == 0:
    return []
  
  if amount < 0:
    return None
  
  if amount in memo:
    return memo[amount]
  
  best = None
  for i in coins:
      ans = dfs(coins, amount - i)
      
      if ans is not None:
        candidate = ans + [i]

        if best is None or len(candidate) < len(best):
          best = candidate

  memo[amount] = best
  return best


res = dfs(coins, amount)

if res is not None:
  print(f"Number of minimum coins is {len(res)}")
  print(f"Coins are {res}")
else:
  print("No solution")
