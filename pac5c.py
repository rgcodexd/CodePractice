def remove_first_occurrence(input_string, char_to_remove):
    """Remove the first occurrence of a character from a string."""
    index = input_string.find(char_to_remove)
    if index != -1:
        modified_string = input_string[:index] + input_string[index + 1:]
        return modified_string
    else:
        return input_string  # Character not found, return the original string

# Main program
input_string = input("Enter a string: ")
char_to_remove = input("Enter the character to remove: ")

modified_string = remove_first_occurrence(input_string, char_to_remove)

print(f"The modified string: {modified_string}")
