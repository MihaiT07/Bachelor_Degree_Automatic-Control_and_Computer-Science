clear
clc

eps = 10^(-6);

x0 = [5; 4];
p0 = -grad(x0);
r0 = grad(x0);
Q = hes(x0);

teta0 = (r0' * p0) / (p0' * hes(x0) * p0);

x1 = x0 + teta0 * p0;

while norm(grad(x1)) >= eps
   x0 = x1;
   r1 = grad(x0);
   beta0 = (r1' * r1) / (r0' * r0);
   p1 = 
end
