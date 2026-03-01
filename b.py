def swap_first_n_characters(str1, str2, n):
    """Swap the first n characters of two strings."""
    if n <= 0:
        return str1, str2  # No swapping needed for non-positive n

    # Ensure n is within the bounds of both strings
    n = min(n, min(len(str1), len(str2)))

    # Swap the first n characters
    swapped_str1 = str2[:n] + str1[n:]
    swapped_str2 = str1[:n] + str2[n:]

    return swapped_str1, swapped_str2

# Example strings
string1 = "Hello"
string2 = "World"
n_to_swap = 2

# Perform the swap
result1, result2 = swap_first_n_characters(string1, string2, n_to_swap)

# Display the result
print(f"After swapping the first {n_to_swap} characters:")
print(f"String 1: {result1}")
print(f"String 2: {result2}")
