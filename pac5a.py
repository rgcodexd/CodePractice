def find_frequency(string, char):
    """Find the frequency of a character in a string."""
    count = 0
    for c in string:
        if c == char:
            count += 1
    return count

# Main program
input_string = input("Enter a string: ")
character_to_find = input("Enter the character to find: ")

frequency = find_frequency(input_string, character_to_find)

print(f"The character '{character_to_find}' appears {frequency} times in the string.")
