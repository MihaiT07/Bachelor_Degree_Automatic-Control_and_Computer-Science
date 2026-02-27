clear all
clc

t = [1:0.1:50]

for i = 1:length(t)
    if (t(i) >= 0 && t(i) < 20)
        f(i) = 5 + t(i) / 4;
    elseif (t(i) >= 20 && t(i) < 25)
        f(i) = 10;
    elseif (t(i) >= 25 && t(i) < 30)
        f(i) = -2 / 5 * t(i)^2 + 20 * t(i) -240;
    elseif (t(i) >= 30 && t(i) < 40)
        f(i) = 8 * sin((pi * (t(i) -30)) / 20);
    elseif (t(i) >= 40 && t(i) <= 50)
        f(i) = 8 * exp((40 - t(i)) / 1.5);
    end
end

m = 50;
a = f ./ m



subplot(2,1,1); plot(t,f), grid on, xlabel "Timpul", ylabel Functia
subplot(2,1,2); plot(t,a), grid on