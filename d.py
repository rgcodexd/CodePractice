def find_frequency(char, input_string):
    """Find the frequency of a character in a string."""
    return input_string.count(char)

def replace_character(original_char, new_char, input_string):
    """Replace a character by another character in a string."""
    return input_string.replace(original_char, new_char)

def remove_first_occurrence(char_to_remove, input_string):
    """Remove the first occurrence of a character from a string."""
    return input_string.replace(char_to_remove, '', 1)

def remove_all_occurrences(char_to_remove, input_string):
    """Remove all occurrences of a character from a string."""
    return input_string.replace(char_to_remove, '')


input_string=input("enter the string:")
original_char=input("enter the old character:")
new_char=input("enter the new character:")
char_to_remove=input("enter character:")


# Example string
'''input_string = "programming is fun and programming is challenging"

# Example operations
char_to_find = 'g'
char_to_replace = 'm'
char_to_remove_once = 'i'
char_to_remove_all = 'm'

# a. Find the frequency of a character
frequency = find_frequency(char_to_find, input_string)
print(f"Frequency of '{char_to_find}' in the string: {frequency}")

# b. Replace a character by another character
modified_string = replace_character(char_to_find, char_to_replace, input_string)
print(f"String after replacing '{char_to_find}' with '{char_to_replace}': {modified_string}")

# c. Remove the first occurrence of a character
string_after_removal_once = remove_first_occurrence(char_to_remove_once, input_string)
print(f"String after removing first occurrence of '{char_to_remove_once}': {string_after_removal_once}")

# d. Remove all occurrences of a character
string_after_removal_all = remove_all_occurrences(char_to_remove_all, input_string)
print(f"String after removing all occurrences of '{char_to_remove_all}': {string_after_removal_all}")
'''