def replace_character(input_string, old_char, new_char):
    """Replace a character by another character in a string."""
    modified_string = input_string.replace(old_char, new_char)
    return modified_string

# Main program
input_string = input("Enter a string: ")
old_character = input("Enter the character to replace: ")
new_character = input("Enter the character to replace with: ")

modified_string = replace_character(input_string, old_character, new_character)

print(f"The modified string: {modified_string}")
