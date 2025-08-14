import numbers
import string
import sys

#! Q1. Rewrite the default sum() function of Python using recursion.Q1. Rewrite the default sum() function of Python using recursion.
def recusionSum(number, total=0, i=0):
    if i < len(number):
        total += int(number[i])
        i += 1
        recusionSum(number, total, i)
    else:
        print(total)
        pass
n = sys.stdin.readline()
recusionSum(n.split())

#Q2. Using recursion, write a script to reverse an integer.

def reversedNum(number=0, reversed=0):
    if number != 0:
        digit = number % 10
        reversed = reversed * 10 + digit
        number //= 10
        reversedNum(number, reversed)
    else:
        print(reversed)

num = int(sys.stdin.readline())
reversedNum(num)

#Q3. Similar to Q2, write a script to reverse a string using recursion
def reverseStr(line, i=1, reversed=""):
    if i <= len(line.strip()):
        reversed += line[i * -1]
        i += 1
        reverseStr(line, i, reversed)
    else:
        print(reversed)
        pass

s = sys.stdin.readline()
s = s.strip()
reverseStr(s)

#Q4. Write a script to inverse a list of numbers using recursion.
def reverseList(list, i=1, reversed=[]):
    if i <= len(list):
        reversed.append(list[i * -1])
        i += 1
        reverseList(list, i, reversed)
    else:
        print(reversed)

list = sys.stdin.readline()
list = list.split()
reverseList(list)


#Q5. Create a function that returns the product of two integers. This process of multiplication can be achieved via repetitive addition, thus, the process can be done recursively. 
def calculator(numbers=[], total=0, output=0):

    output = int(numbers[0]) * int(numbers[1])
    if numbers != [] and total != output:
        total = int(numbers[0]) + int(numbers[1])
        calculator(numbers, total)
    else:
        print(total)
    
numbers = sys.stdin.readline()
numbers = numbers.split()
calculator(numbers)

#Q6. A pronic number (or otherwise called as heteromecic) is a number which is a product of two consecutive integers, that is, a number of the form n(n + 1). Create a function that determines whether a number is pronic or not.

def heteromecic(number, value):
    pass

#Q7. Write a function that returns the length of a string. Make your function recursive.

def stringLenght(string, i=0):
    if i < len(string):
        i += 1
        stringLenght(string, i)
    else:
        print(i)

g = sys.stdin.readline()
g = g.strip()
stringLenght(g)