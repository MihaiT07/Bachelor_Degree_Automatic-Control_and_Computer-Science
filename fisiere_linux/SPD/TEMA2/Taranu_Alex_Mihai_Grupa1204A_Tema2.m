clear
clc

data = readtable('student_performance_dataset.csv');
boxplot(data.Final_Exam_Score);

% Boxplotul arata cum sunt repartizate notele
% Linia punctata de culoare neagra reprezinta notele care sunt doarte mici
% sau foarte mici pentru a fi loate in considerare.
% Linia cu rosu reprezinta mediana notelor
% Linia albatra din care formeaza un dreptunghi exclude 25% din notele
% superioare si inferioare astfel evitand folosirea notelor foarte mari sau
% foarte mici.

%% pb2
clear
clc

data = readtable('student_performance_dataset.csv');
ore = data.Study_Hours_per_Week;

figure;
histogram(ore);
title('Distributia orelor de studiu');
xlabel("Nr de ore de studiu pe saptamana");
ylabel("Nr de studenti care au studiat x ore");

me = zeros(1,1000);
for i = 1:1000
    me(i) = mean(datasample(ore,100));
end

figure;
histfit(me);
title("Media esantioanelor");

% Teorema de limita centrala se aplica deoarece histograma mediilor
% esantioanelor are forma de coplotul lui Gauss

%% pb3
clear
clc

data = readtable('student_performance_dataset.csv');
prezenta = data.Attendance_Rate;

n = length(prezenta);
medprez = mean(prezenta);
as= std(prezenta);

alpha = 0.03;

Z = norminv(1 - alpha/2);

margineeroare = Z * (as / sqrt(n));
CI = [medprez - margineeroare, medprez + margineeroare];

fprintf("Intervalul de incredere de 97%% pentru media prezentei este: [%g, %g]\n", CI(1), CI(2));

%% pb4
clear
clc

data = readtable('student_performance_dataset.csv');

dimes = 40;
index = randperm(height(data), dimes);
E = data.Final_Exam_Score(index);

med = 60;
sigma = std(E);

[h, p, ci, zval] = ztest(E, med, sigma);

fprintf("Interpretarea rezultatului: \n1-Ipoteza nula este respinsa\n0-Ipoteza nula este acceptata\n\n");
fprintf("Rezultatul testului Z: h = %g\n", h);
fprintf("Intervalul de incredere: [%g, %g]\n", ci(1), ci(2));
fprintf("Valoarea lui P: %g\n", p);

x = linspace(med-4*sigma, med+4*sigma,100);

alpha = 0.05; % parametru de incredere
Lower = norminv(alpha/2); % Valoare din tabel z pentru limita inferioara 100(1-alpha)
Upper = norminv(1-alpha/2); % Valoare din tabel z pentru limita superioara 100(1-alpha)
y = normpdf(x);
xci = [-5:0.01:Lower; Upper:0.01:5];
yci = normpdf(xci);
figure(2)
plot(x, y, '-b', 'LineWidth', 1.5)
patch(x, y, [0.75 0.1 0.25])
patch([xci(1,:) Lower], [yci(1,:) 0], [1 1 1])
patch([Upper xci(2,:)], [0 yci(2,:)], [1 1 1])

%% pb5
clear
clc

data = readtable('student_performance_dataset.csv');

x = data.Study_Hours_per_Week;
y = data.Attendance_Rate;
z = data.Past_Exam_Scores;

notefinale = data.Final_Exam_Score;
 
corelatie_Study_Hours = corr(notefinale, x, "Type","Spearman");

corelatie_Attendance_Rate = corr(notefinale, y, "Type","Spearman");
 
corelatie_Past_Exam_Scores = corr(notefinale, z, "Type","Spearman");

x = [corelatie_Past_Exam_Scores, corelatie_Attendance_Rate, corelatie_Study_Hours];

if max(x) == corelatie_Study_Hours
    cel_mai_important_factor = 'S';
elseif max(x) == corelatie_Attendance_Rate
    cel_mai_important_factor = 'A';
elseif max(x) == corelatie_Past_Exam_Scores
    cel_mai_important_factor = 'P';
end

%% pb 6
clear
clc

data = readtable("student_performance_dataset.csv");
x = [data.Study_Hours_per_Week ,data.Attendance_Rate, data.Past_Exam_Scores];
tsaup = strcmp(data.Pass_Fail, 'Pass');
y = tsaup;

cv = cvpartition(y,'HoldOut', 0.3);
idx = cv.test;

XTrain = x(~idx,:);
YTrain = y(~idx);
XTest = x(idx, :);
YTest = y(idx);

k = 1;
knnModel = fitcknn(XTrain, YTrain, 'NumNeighbors', k);

knnPred = predict(knnModel, XTest);
knnAccuracy = sum(knnPred == YTest) / numel(YTest);
fprintf('Acuratetea modelului knn este %.2f%% \n', knnAccuracy * 100);