#!/usr/bin/env python3
import sys

# Question 1:


class Job(object):
    def __init__(self, fname, lname, salary):
        self.fname = fname
        self.lname = lname
        self.salary = salary

    def get_email(self):
        return (f'{self.fname}.{self.lname}@dcu.ie')


# Question 2:

class Human(object):
    def __init__(self, name, age, height, weight):
        self.name = name
        self.age = age
        self.height = height
        self.weight = weight

    def get_age(self):
        return f'{self.name} is {self.age} year old'

    def get_height(self):
        return f'{self.name} is {self.height} cm tall'

    def get_weight(self):
        return f'{self.name} weighs {self.weight} kg'

# Question 3:


class test(object):
    def __init__(self, fname, lname, age):
        self.fname = fname
        self.lname = lname
        self.age = age

    def sortlst(self, item):
        if item == "fname":
            return self.fname

        elif item == "lname":
            return self.lname

        elif item == "age":
            return self.age

        else:
            return None


def test2(self, object):
    lst = None
    if lst is None:
        lst = []
    for x in self:
        if test.sortlst(x, object) == "None":
            return ("This was not in the selected variables please try again")

        else:
            lst.append(test.sortlst(x, object))
    return (sorted(lst))

# Question 4:


class Smoothie(object):
    dic = {
        "Banana": 0.50,
        "Strawberries": 1.50,
        "Mango": 2.50,
        "Blueberries": 2.50,
        "Raspberries": 1,
        "Apple": 1.75,
        "Pineapple": 3.50
    }

    def __init__(self, ingredients):
        self.ingredients = ingredients

    def get_cost(self):
        cost = 0
        for x in self.ingredients:
            cost = Smoothie.dic[x] + cost
        self.cost = cost
        return f'€{self.cost}'

    def get_price(self):
        self.price = (self.cost + 2.5)
        return f'€{self.price}'

    def get_name(self):
        name = ""
        i = 0
        if len(self.ingredients) > 1:
            while i < len(self.ingredients):
                if i == 0:
                    name = name + "" + self.ingredients[i]
                else:
                    name = name + " " + self.ingredients[i]
                i += 1
            name = name + " " "Fusion"

        else:
            name = self.ingredients[i] + " " "Smoothie"
        self.name = name
        return self.name

# Question 5:


class Pizza(object):
    order_number = 0

    def __init__(self, ingredients):
        self.order_number += 1
        self.ingredients = ingredients

    def margherita(self=None):
        return Pizza(["Red tomatoes", "White mozzarella", "Green basil"])

    def serrano(self=None):
        return Pizza(["Black olives", "Red onion", "Cooked picadillo"])

    def diavola(self=None):
        return Pizza(["Mozzarella", "Spicy sausage", "Pomodorino tomatoes"])



p1 = Pizza(['Black olives', 'Red onion', 'Meatballs'])
p2 = Pizza.diavola()

print(p1.order_number)
print(p2.ingredients)




p1 = Pizza(['Black olives', 'Red onion', 'Meatballs'])
p2 = Pizza.diavola()

print(p1.order_number)
print(p2.ingredients)

# Question 6:
class Employee(object):
    def __init__(self, name, **kwargs):
        name = name.split()
        self.firstname = name[0]
        self.lastname = name[1]
        for k, v in kwargs.items():
            setattr(self, k, v)

tom = Employee('Tom Ford')
john = Employee('John Travolta', nationality='American')
jack = Employee('Jack Nicholson', nationality='American', age=84)
print(jack.age)
print(tom.firstname)
print(john.lastname)