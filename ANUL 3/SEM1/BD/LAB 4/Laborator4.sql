SELECT emp.ename, dept.dname
FROM emp, dept;

SELECT emp.ename, dept.dname
FROM emp
CROSS JOIN dept;

SELECT emp.empno, emp.ename, emp.deptno, dept.deptno,
dept.dname
FROM emp
 INNER JOIN dept
ON emp.deptno = dept.deptno;

SELECT emp.empno, emp.ename, emp.deptno, dept.deptno,
dept.loc
FROM emp
 INNER JOIN dept
 ON emp.deptno = dept.deptno
WHERE emp.ename = 'KING';

SELECT e.empno, e.ename, e.deptno, d.deptno, d.dname
FROM emp AS e
 INNER JOIN dept AS d
 ON e.deptno = d.deptno;

SELECT e.ename, e.sal, s.grade
FROM emp e
 INNER JOIN salgrade s
 ON e.sal BETWEEN s.losal AND s.hisal;

SELECT CONCAT(angajat.ename,' works for ', manager.ename) " Salahor pentru cine? "
FROM emp angajat
 INNER JOIN emp manager
 ON angajat.mgr = manager.empno;

/*
 Problema 1
 */
SELECT emp.ename, emp.deptno, dept.dname
FROM emp
    INNER JOIN dept
ON emp.deptno = dept.deptno
ORDER BY ename;

/*
 Problema 2
 */
SELECT DISTINCT emp.job
FROM emp
    INNER JOIN dept
        ON emp.deptno = dept.deptno
WHERE dname = 'SALES';

/*
 Problema 3
 */
SELECT emp.ename, dept.dname, dept.loc
FROM dept
    INNER JOIN emp
ON emp.deptno = dept.deptno
WHERE comm IS NOT NULL;

/*
 Problema 4
 */
SELECT emp.ename, dept.dname
FROM emp
    INNER JOIN dept
ON emp.deptno = dept.deptno
WHERE ename LIKE ('%A%');

/*
 Problema 5
 */
SELECT emp.ename, emp.job, emp.deptno, dept.loc
FROM emp
    INNER JOIN dept
ON emp.deptno = dept.deptno
WHERE loc = 'DALLAS';

/*
 Problema 6
 */
SELECT angajat.ename " Employee ", angajat.empno "Emp#", manager.ename " Manager ", manager.empno "Mgr#"
FROM emp AS angajat
    INNER JOIN emp AS manager
        ON angajat.mgr = manager.empno;

/*
 Problema 7
 */
SELECT angajat.ename " Employee ", angajat.empno "Emp#", manager.ename " Manager ", manager.empno "Mgr#"
FROM emp AS angajat
    LEFT JOIN emp AS manager
        ON angajat.mgr = manager.empno;

/*
 Problema 8
 */
SELECT angajat.ename " Angajat ", angajat.deptno " Departament ", coleg.ename " Coleg "
FROM emp AS angajat
    INNER JOIN emp AS coleg
        ON angajat.deptno = coleg.deptno
ORDER BY angajat.deptno 

