##  Write a program to find the second largest number in an array.
arr=[12,35,1,10,34,1]
largest=arr[0]
secondlargest= arr[0]
for num in arr:
    if num > largest:
        secondlargest=largest
        largest=num
    elif num > secondlargest and num!= largest:
        largest=num

print (f"The Second Largest Number is: ", secondlargest)