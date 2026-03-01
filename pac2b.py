def generate_primes_until_n(n):
    """Generate all prime numbers until n."""
    primes = []
    for num in range(2, n + 1):
        if all(num % i != 0 for i in range(2, int(num**0.5) + 1)):
            primes.append(num)
    return primes

# Main program
num = int(input("Enter a number (n): "))

prime_numbers_until_n = generate_primes_until_n(num)
print(f"Prime numbers until {num}: {prime_numbers_until_n}")
