    clear all
clc

t = [0:0.1:50];

for i = 1:length(t)
    if (t(i) < 20 && t(i) >= 0)
        F(i) = 5 + t(i)/4;
    elseif (20 <= t(i) && t(i) < 25  )
        F(i) = 10;
    elseif (25 <= t(i) && t(i) < 30)
        F(i) = (-2 / 5 * t(i) ^ 2) + 20 * t(i) - 240;
    elseif (30 <= t(i) && t(i) < 40)
        F(i) = 8 * sin((pi * (t(i)-30)) / 20);
    else
        F(i) = 8 * exp(-(t(i)-40)/1.5);
    end
end


for i = 1:length(F)
    a(i) = F(i) / 50;
end

v = zeros(1,length(t))

for i = 2:length(a)
    v(i)= v(i-1) + a(i) * t(i);
end


subplot(3,1,1),plot(t,F), grid on;
subplot(3,1,2),plot(t,a), grid on;
subplot(3,1,3),plot(t,v), grid on;
