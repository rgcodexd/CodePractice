
def count_characters_words_lines(file_path):
    """Count characters, words, and lines in a file."""
    try:
        with open(file_path, 'r', encoding='utf-8') as file:
            content = file.read()
            char_count = len(content)
            word_count = len(content.split())
            line_count = content.count('\n') + 1  # Adding 1 for the last line

            return char_count, word_count, line_count

    except FileNotFoundError:
        print(f"File '{file_path}' not found.")
    except Exception as e:
        print(f"An unexpected error occurred: {e}")

# Example file path
file_path = 'C:/Users/Rahul/OneDrive/Desktop/text.txt'  # Replace with the path to your file

# Count characters, words, and lines
result = count_characters_words_lines(file_path)

# Display the result

if result:
    char_count, word_count, line_count, = result
    
    print(f"Total Characters: {char_count}")
    print(f"Total Words: {word_count}")
    print(f"Total Lines: {line_count}")
