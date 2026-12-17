# Limited supply

coins = [1,2,5]
available = [4,2,2]

amount = 18

memo = {}

def dfs(coins, amount, available):

  n = len(coins)

  if amount == 0:
    return []
  
  if amount < 0:
    return None

  key = (amount, tuple(available))
  if key in memo:
    return memo[key]
  
  
  best = None
  
  for i in range(n):
    
      if available[i] > 0:
        available[i] -= 1
        ans = dfs(coins, amount - coins[i], available)
        available[i] += 1
        
        if ans is not None:
          candidate = ans + [coins[i]]

          if best is None or len(candidate) < len(best):
            best = candidate

  memo[key] = best
  return best


res = dfs(coins, amount, available)

if res is not None:
  print(f"Number of minimum coins is {len(res)}")
  print(f"Coins are {res}")
else:
  print("No solution")