clear
clc

%% a
clear
clc

f = [2 3 2 -1 1];
A = [];
b = [];
Aeq = [3 -3 4 2 -1; 1 1 1 3 1];
beq = [0 ; 2];
lb = [0 0 0 0 0];
ub = [];

options = optimoptions('linprog', 'Algorithm','interior-point', 'Display', 'iter');

[x, fval, exitflag, output] = linprog(f,A,b,Aeq,beq, lb, ub)
[x, fval, exitflag, output] = linprog(f,A,b,Aeq,beq,lb,ub,options)

%% b
clear
clc

f = [-3 -2];
A = [1 -1; 3 -2];
b = [1 ; 6];
lb = [0 0];

options = optimoptions('linprog', 'Algorithm','interior-point', 'Display','iter');
[x, fmin, exitflag, output] = linprog(f,A,b,[],[],lb,[])
[x, fmin, exitflag, output] = linprog(f,A,b,[],[],lb,[],options)

%% c
clear
clc

f = [-40 -100];
A = [10 5; 4 10; 2 3];
b = [2500; 2000; 900];
lb = [0 0];

options = optimoptions('linprog','Algorithm','interior-point','Display','iter');

[x, fmin, exitflag, output] = linprog(f,A,b,[],[],lb,[])
[x, fmin, exitflag, output] = linprog(f,A,b,[],[],lb,[],options)


%% ex2
%% a
clear
clc

f = [-2 -1];
H = [2 0 ; 0 0];
A = [2 3; 2 1];
b = [6 ; 4];
lb = [0 0];

[x, fmin, exitflag, output] = quadprog(H,f,A,b)

fprintf("Maximul functie este %g in punctul x1 = %g, x2 = %g\n", -fmin, -x(1), -x(2));

%% b
clear
clc

f = [-4 -6];
H = [2 0 ; 0 2];
A = [1 1];
b = [2];
lb = [0 0];

[x, fmin, exitflag, output] = quadprog(H,f,A,b)
fprintf("Maximul functie este %g in punctul x1 = %g, x2 = %g\n", -fmin, -x(1), -x(2));

%% 3
%% func
clear
clc
  
[x,fmin,exitflag, output] = fminsearch(@myfun, [0;0])

%% powel
clear
clc

[x,fmin,exitflag, output] = fminsearch(@myfun, [3;-1;0;1]);

%% 
clear
clc

x0 = [0.5;1;1];

[x, fmin, exitflag, output] = fmincon(@myfun, x0, [],[],[],[],[],[],@mycon)

%% 
clear
clc

x0 = [1; 1];
A = [-1 3; -1 -3];
b = [0; 0];

[x, fmin, exitflag, output] = fmincon(@myfun, x0, A, b, [],[],[],[],@mycon)

%%
clear
clc

