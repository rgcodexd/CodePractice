#part a
t1=(1,2,5,7,9,2,4,6,8,10)
half_length=len(t1)//2
first_half=t1[:half_length]
second_half=t1[half_length:]
print(first_half)
print(second_half)
 
# part b
y=()
for i in t1:
    if i%2==0:
        y= y+(i,)
print("tuple with even elements")
print(y)

#part c
t2=11,13,15
t2=t1 + t2
print("t1+t2 =",t2)

#part d
max=max(t1)
min=min(t1)
print("maximun value is", max)
print("minimum value is", min)