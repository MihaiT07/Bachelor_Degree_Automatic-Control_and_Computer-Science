#problema 1

SELECT ename, job, sal SALARY
FROM emp;

#problema 2

SELECT empno, ename, sal*12 " ANNUAL SALARY "
FROM emp;

#problema 3

DESC dept;
SELECT *
FROM  dept;

#problema 4

DESC emp;

SELECT empno, ename, job, hiredate
FROM emp;

#problema 5

DESC emp;

SELECT empno " Emp# ", ename Employee , Job , hiredate " Hire Date "
FROM emp;

#problema 6

SELECT DISTINCT job
FROM emp;

#problema 7

SELECT CONCAT(ename, ", ", job) " Employee and Title "
FROM emp;

#problema 8

SELECT CONCAT(empno , ", " , ename , ", " , job , ", " , mgr , ", " , hiredate , ", " , sal , ", " , IFNULL(comm, '') , ", " , deptno)  " THE OUTCOME "
FROM emp;
