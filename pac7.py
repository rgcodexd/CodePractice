x=input("enter the numbers of list :")
y=[]
for i in x:
    if type(i)==int and i % 2==0: 
        y.append(i**3)
    
print(y)