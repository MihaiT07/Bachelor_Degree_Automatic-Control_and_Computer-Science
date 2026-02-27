clear
clc

f = [2 ; 3 ;2 ;-1 ;1];
A = [];
b = [];
Aeq = [3 -3 4 2 -1; 1 1 1 3 1];
beq = [0; 2];
lb = [0;0;0;0;0];

options = optimoptions('linprog','Algorithm', 'interior-point','Display', 'iter');
options1 = optimoptions('linprog', 'Display', 'iter');

[x,fval,exitval, output] =  linprog(f,A,b,Aeq,beq,lb,[],options)
[x,fval,exitval, output] =  linprog(f,A,b,Aeq,beq,lb,[],options1)

%% 
clear
clc

% min f(x) = -2* x1  - x2 + x1^2;

x0 = [2; 3];
f = [-2 ; -1];
H = [2 0 ; 0 0];
A = [2 3; 2 1];
b = [6 4];
lb = [0; 0];

[x,fval,exitflag, output] = quadprog(H,f,A,b,[],[],lb,[])

x = -x
fval = -fval
%%
clear
clc

options = optimset('TolX', 1e-12, 'Display', 'iter', 'TolFun', 1e-8);
[x, fval, exitflag, output] = fminsearch(@myfun, [0;0], options)

%% 
clear
clc
  
[x,fmin,exitflag, output] = fminsearch(@myfun, [0;0])