def identify_character(char):
    """Identify the type of character."""
    if char.isalpha():
        return "Letter"
    elif char.isdigit():
        return "Numeric Digit"
    else:
        return "Special Character"

# Main program
character = input("Enter a character: ")

result = identify_character(character)

print(f"The character '{character}' is a {result}.")
