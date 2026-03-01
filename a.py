#finding the frequency of character
def frequency(character,alpha):
    print("the frequency is",character.count(alpha))
    
#replacing a character
def replace(character,char1,char2):
    print("string after replacement :", character.replace(char1,char2))

#remove first occurance
def first_occurance(character,char):
    print("string after remove the character :",character.replace(char,"",1))
    
#remove all occurance
def all_occurance(character,alphabet):
    print("string after remove the alphabet :",character.replace(alphabet,""))
    
#program
character= "hello python" 
alpha= "o"
char= "l"
char1= "h"
char2= "c"
alphabet= "l"

#call functions
frequency(character,alpha)
replace(character,char1,char2)
first_occurance(character,char)
all_occurance(character,alphabet)