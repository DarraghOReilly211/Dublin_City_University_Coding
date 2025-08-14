#!/usr/bin/env python3

import sys

# Question 1: q1_sum


def q1_sum(list_of_lists):
    sum = 0
    for list_of_num in list_of_lists:
        for x in list_of_num:
            if (x % 2) == 0:
                sum += x
            else:
                x = 0
    return (sum)


print(q1_sum([
    [1, 0, 2],
    [5, 5, 7],
    [9, 4, 3]
]))

# Question 2: Move_Vowel


def move_vow(sentance):
    vowels = 'aeiouAEIOU'
    new_line = ''
    vowels_char = ''
    for letter in sentance:
        if letter in vowels:
            vowels_char = vowels_char + letter
        else:
            new_line = new_line + letter
    new_line = vowels_char + new_line
    return (new_line)


print(move_vow('This is DCU!'))


# Question 3: Greetings
def greetings(name):
    guests = {
        'Randy': 'Germany',
        'Karla': 'France',
        'Wendy': 'Japan',
        'Norman': 'England',
        'Sam': 'Argentina'}
    if name in guests:
        return (f"'Hi! I'm {name} and I'm from {guests[name]}.'")
    else:
        return (f"'Hi! I'm {name}!'")


print(greetings('Sam'))

# Question 4: Memories


class Memories(object):
    def __init__(self, **student):
        self.memories = student

    def remember(self, question):
        if question in self.memories:
            return self.memories[question]
        else:
            return False


person1 = Memories(name='Tom', age=32, salary=50000)
print(person1.remember('salary'))
print(person1.remember('email'))

# Question 5: Test


class Test(object):
    def __init__(self, subject_name, correct_answers, passing_mark):
        self.subject_name = subject_name
        self.correct_answers = correct_answers
        self.passing_mark = passing_mark[:-1]


class Student(object):
    def __init__(self, name):
        self.name = name

    def take_test(self, subject, answers):
        i = 0
        result = 0
        while i < len(answers):
            if answers[i] == subject.correct_answers[i]:
                result += 1
            i += 1
        results = (result / len(subject.correct_answers)) * 100
        if results >= int(subject.passing_mark):
            return (
                f'{self.name} passed the {subject.subject_name} test with the score {results:.1f}%')
        else:
            return (f'{self.name} failed the {subject.subject_name} test!')


paper1 = Test('Maths', ['1A', '2C', '3D', '4A', '5A'], '60%')
paper2 = Test('Chemistry', ['1C', '2C', '3D', '4A'], '75%')
paper3 = Test('Computing', ['1D', '2C', '3C', '4B', '5D', '6C', '7A'], '75%')

stu1 = Student('Tom')
print(stu1.take_test(paper2, ['1C', '2C', '3D', '4A']))

stu2 = Student('John')
print(stu2.take_test(paper1, ['1B', '2C', '3A', '4A', '5B']))

# Question 6: Histogram


def histogram(list_of_nums, item):
    his = ""
    for number in list_of_nums:
        his += ((item * number) + "\n")
    return his.strip()


print(histogram([6, 2, 15, 3, 20, 5], '='))

# Question 7: Filter_Star


def filter_star(dictionary, rating):
    result = None
    if result is None:
        result = {}
        for k, v in dictionary.items():
            if len(v) == (rating):
                result[k] = v
        if result == {}:
            return ("No result found!")
        else:
            return (result)


print(filter_star({
    'Luxury Chocolates': '*****',
    'Tasty Chocolates': '****',
    'Big Chocolates': '*****',
    'Generic Chocolates': '***'
}, 4))

print(filter_star({
    'Luxury Chocolates': '*****',
    'Tasty Chocolates': '****',
    'Big Chocolates': '*****',
    'Generic Chocolates': '***'
}, 2))
