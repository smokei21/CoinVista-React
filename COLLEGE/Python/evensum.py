limit = int(input("Enter a limit: "))
current = 0
total_sum = 0

while current <= limit:
    if current % 2 == 0:
        total_sum += current
    current += 1

print("Sum of even numbers up to", limit, "is:", total_sum)
