
package lab02;

/**
 * @author Alex-Mihai Taranu
 * @version 21
 */

class Student {
	long numarMatricol;
	String numeStudent;
	int anStudiu;

	Student() {
//		this.printStudent();
		this.numarMatricol = 0;
		this.numeStudent = " ";
		this.anStudiu = 1;
	}

	Student(String nume, int an) {
//		this.printStudent();
		this.numeStudent = nume;
		this.anStudiu = an;
	}

	Student(String nume, float an) {
//		this.printStudent();
		this.numeStudent = nume;
		this.anStudiu = (int) an;
	}

	Student(long nrMat, String nume) {
		this.numarMatricol = nrMat;
		this.numeStudent = nume;
	}

	Student(long nrMat, String nume, int an) {
//		numarMatricol = nrMat;
//		numeStudent = nume;
//		anStudiu = an;
		this(nrMat, nume);
		this.anStudiu = an;
	}

	Student(Student s) {
//		this.numarMatricol = s.numarMatricol;
//		this.numeStudent = s.numeStudent;
//		this.anStudiu = s.anStudiu;
		this(s.numarMatricol, s.numeStudent, s.anStudiu);
//		this.printStudent();
	}

	void printStudent() {
		System.out.println("Nr matricol: " + this.numarMatricol + "\n" + "Nume student: " + this.numeStudent + "\n"
				+ "An studiu: " + this.anStudiu);
		if (isValidStudent(this)) {
			System.out.println("Studentul este valid!\n");
		} else {
			System.out.println("Studentul nu este valid!\n");
		}
	}

	boolean isValidStudent(Student s) {

//		boolean i;
//		double x;
//		System.out.println(i + " " + x);

		if (s.numarMatricol == 0 || s.anStudiu == 1 || s.numeStudent == "") {
			return false;
		} else {
			return true;
		}
	}
}

/*
 * Task 3 In interiorul unui constructor poate fi folosit un singur constructor
 */

/*
 * Task 4 La locul de definitie variabilele iau valoarile cu care sunt atribuite
 * variabilele la inceputul clasei. Daca aceste valori nu sunt specificate
 * atunci ele vor fi 0 pentru numere si null pentru siruri de caractere.
 */

public class TestPrb1 {
	public static void main(String[] args) {
		Student s1 = new Student();
		Student s2 = new Student("Mihai", 3);
		Student s3 = new Student(2435, "Alex");
		Student s4 = new Student(2547, "Ionut", 2);
		Student s5 = new Student(s2);
		Student s6 = new Student("Adrian", 2.3f);

		System.out.println("Student 1");
		s1.printStudent();
		System.out.println("Student 2");
		s2.printStudent();
		System.out.println("Student 3");
		s3.printStudent();
		System.out.println("Student 4");
		s4.printStudent();
		System.out.println("Student 5");
		s5.printStudent();
		System.out.println("Student 6");
		s6.printStudent();
	}
}
