SELECT empno, ename, sal, mgr
FROM emp
WHERE mgr IN (7902, 7566);

SELECT ename, job, sal
FROM emp
WHERE sal BETWEEN 1000 and 1500 AND job = 'SALESMAN'
ORDER BY sal ASC;

/*
 Problema 1
 */
SELECT ename, sal
FROM emp
WHERE sal > 2850;

/*
 Problema 2
 */
SELECT dname
FROM dept
WHERE loc = 'NEW YORK';

/*
 Problema 3
 */
SELECT ename, sal
FROM emp
WHERE sal NOT BETWEEN 1500 AND 2850;

/*
 Problema 4
 */
SELECT ename " Angajat ", sal " Salariu Lunar "
FROM emp
WHERE sal > 1500 AND deptno IN (10, 30);

/*
 Problema 5
 */
SELECT ename, deptno
FROM emp
WHERE deptno IN (10, 30)
ORDER BY ename ASC;

/*
 Problema 6
 */
SELECT ename, job
FROM emp
WHERE mgr IS NULL;

/*
 Problema 7
 */
SELECT ename, sal, comm
FROM emp
WHERE comm IS NOT NULL
ORDER BY sal DESC, comm DESC;

/*
 Problema 8
 */
SELECT ename, sal, comm
FROM emp
WHERE ename LIKE '%LL%' AND (deptno = 10 OR mgr = 7566);

/*
 Problema 9
 */
SELECT ename, sal, comm
FROM emp
WHERE comm > sal + sal * 10/100;

/*
 Problema 10
 */
SELECT ename, job, sal
FROM emp
WHERE job IN ('Clerk', 'Analyst') AND sal NOT IN (1000, 3000, 5000);

/*
 Problema 11
 */
SELECT ename, job, hiredate
FROM emp
WHERE hiredate BETWEEN '1981-02-10' AND '1981-05-01'
ORDER BY hiredate ASC;

/*
 Problema 12
 */
SELECT ename, sal " Salariu ", sal + sal * 25/100 " Salariu cu marire de 25% "
FROM emp
WHERE sal + sal * 25/100 > 3000;

/*
 Problema 13
 */
SELECT ename
FROM emp
WHERE ename LIKE "_____"
ORDER BY hiredate ASC;

/*
 Problema 14
 */
SELECT DISTINCT hiredate
FROM emp
WHERE hiredate LIKE '%-12-%';

/*
 Problema 15
 */
SELECT LOWER(ename) " Nume Angajat "
FROM emp
WHERE hiredate NOT LIKE "%-09-%" AND sal % 2 = 0
ORDER BY sal ASC;

/*
 Problema 16
 */
SELECT ename
FROM emp
WHERE (hiredate LIKE '%-02' OR hiredate LIKE '%-03') AND (sal/30 > 50 OR sal/29 > 50 OR sal/28 > 50 OR sal/31 > 50);

/*
 Problema  17
 */
