clear all
clc

a = [1 2 3;4 5 6; 7 8 9]
B = ones(3,3)

c = [a B]
c = [a ; B]
   
c(1:2 , :)