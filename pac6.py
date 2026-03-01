def swap_first_n_characters(str1, str2, n):
    """Swap the first n characters of two strings."""
    if n > min(len(str1), len(str2)):
        print("Error: n exceeds the length of one or both strings.")
        return str1, str2
    
    swapped_str1 = str2[:n] + str1[n:]
    swapped_str2 = str1[:n] + str2[n:]
    
    return swapped_str1, swapped_str2

# Main program
string1 = input("Enter the first string: ")
string2 = input("Enter the second string: ")
n = int(input("Enter the value of 'n' for swapping: "))

swapped_string1, swapped_string2 = swap_first_n_characters(string1, string2, n)

print(f"After swapping the first {n} characters:")
print(f"String 1: {swapped_string1}")
print(f"String 2: {swapped_string2}")
