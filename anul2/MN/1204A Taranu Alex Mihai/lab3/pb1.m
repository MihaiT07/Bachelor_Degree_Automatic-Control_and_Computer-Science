clear
clc

eps1 = 1;
eps2 = 1;

while(eps1 + 1 ~= 1)
    eps1 = eps1 / 2;
end

fprintf("Epsilon = %g \n", eps1 * 2);

while(1 - eps2 < 1)
    eps2 = eps2 / 2;
end

fprintf("Epsilon = %g \n", eps2 * 2);

