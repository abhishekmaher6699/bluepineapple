def pascal_triangle(n):

  for i in range(n):

      for j in range(n-i+1):
        print(end=" ")

      val = 1

      for k in range(i+1):
        print(val, end=" ")
        if k < i: 
          val = val * (i - k) // (k + 1)
      
      print()

pascal_triangle(5)
