clear all
clc

A = [exp(-17/3), 0, 19/4; nthroot(15,3), cos(6 * pi / 7), -1; -13, log2(40), cot(pi/3); nthroot(9,2), 10, 9*pi]

b = [A(3:4 , 1:2)]

bin = inv(b)
bdet = det(b)



C = [A , zeros ([4,4]) ; zeros([4,4]) , eye([4,4])]
