%% ex1
clear
clc

num_c = [2 0 3 5 1];
dec_c = [1 2 0 0 1];

z_c = [-1 -2];
p_c = [-3 -4];
k = 5;

A = [1 -1; -2 1];
B = [2; -3];
C = [1 0];
D = 0;

sysTF = tf(num_c, dec_c);
sysZPK = zpk(z_c, p_c, k);
sysSS = ss(A, B, C, D);

% ex 2
sysTF_ZPK = zpk(sysTF);
sysTF_SS = ss(sysTF);
% sysTF_ZPK_SS = ss(sysTF_ZPK);

sysZPK_TF = tf(sysZPK);
sysZPK_SS = ss(sysZPK);
% sysZPK_TF_SS = ss(sysZPK_TF);

sysSS_TF = tf(sysSS);
sysSS_ZPK = zpk(sysSS);
% sysSS_TF_ZPK = zpk(sysSS_TF);

% ex 3
Ts = 0.5;

sysTF_D = c2d(sysTF, Ts, 'zoh');
sysZPK_TF_D = c2d(sysZPK_TF, Ts, 'zoh');
sysSS_TF_D = c2d(sysSS_TF, Ts, 'zoh');

sysTF_ZPK_D = c2d(sysTF_ZPK, Ts, 'foh');
sysZPK_D = c2d(sysZPK, Ts, 'foh');
sysSS_ZPK_D = c2d(sysSS_ZPK, Ts, 'foh');

sysTF_SS_D = c2d(sysTF_SS, Ts, 'tustin');
sysZPK_SS_D = c2d(sysZPK_SS, Ts, 'tustin');
sysSS_D = c2d(sysSS, Ts, 'tustin');

% ex 4
[num_d, den_d, Ts] = tfdata(sysTF_D, 'v');
[num_ZPK_d, den_ZPK_d, Ts] = tfdata(sysZPK_TF_D, 'v');
[num_SS_d, den_SS_d, Ts] = tfdata(sysSS_TF_D, 'v');

[z_TF_d, p_TF_d, k_TF_d, Ts] = zpkdata(sysTF_ZPK_D, 'v');
[z_d, p_d, k_d, Ts] = zpkdata(sysZPK, 'v');
[z_SS_d, p_SS_d, k_SS_d, Ts] = zpkdata(sysSS_ZPK_D, 'v');

[A_TF_d, B_TF_d, C_TF_d, D_TF_d, Ts] = ssdata(sysTF_SS_D);
[A_ZPK_d, B_ZPK_d, C_ZPK_d, D_ZPK_d, Ts] = ssdata(sysZPK_SS_D);
[A_d, B_d, C_d, D_d, Ts] = ssdata(sysSS_D);

% ex 5

G1 = sysSS + sysTF;
G2 = sysTF + sysZPK;
G3 = sysZPK + 2 * sysTF - sysSS;

%% ex 6 
clear
clc

m_room_air = 1470;
c_air = 1005.4;
M_heater_air = 3600;
R = 4.329 * 10^-7;

T_outside = 10;
T_heater = 30;
T_room = 20;