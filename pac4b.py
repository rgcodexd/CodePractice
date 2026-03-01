def identify_character(char):
    """Identify the type and case of the character."""
    if char.isalpha():
        if char.isupper():
            return "Uppercase Letter"
        else:
            return "Lowercase Letter"
    elif char.isdigit():
        return "Numeric Digit"
    else:
        return "Special Character"

# Main program
character = input("Enter a character: ")

result = identify_character(character)

print(f"The character '{character}' is a {result}.")
