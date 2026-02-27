package lab02;

/**
 * @author Alex-Mihai Taranu
 * @version 21
 */

class Grupa {
	int nr_studenti;
	Student lista_studenti[];

	Grupa(int nr_st) {
		this.nr_studenti = nr_st;
		this.lista_studenti = new Student[nr_studenti];

		for (int i = 0; i < nr_studenti; i++) {
			this.lista_studenti[i] = new Student();
		}
	}

	void add(Student s) {
		int i = 0;
		while (isValidStudent(this, i) && i < this.nr_studenti) {
			i = i + 1;
//			System.out.println("Iteratia" + i);
		}
//		this.lista_studenti[i].numeStudent = s.numeStudent;
//		this.lista_studenti[i].numarMatricol = s.numarMatricol;
//		this.lista_studenti[i].anStudiu = s.anStudiu;
		this.lista_studenti[i] = new Student(s);
	}

	void add(Student s, int poz) {
		this.lista_studenti[poz-1] = new Student(s);
	}

	void print() {
		System.out.println("Nr de studenti din grupa: " + this.nr_studenti + "\n");
		for (int i = 0; i < this.nr_studenti; i++) {
			System.out.println("Studentul " + (i + 1) + "\nNr matricol: " + this.lista_studenti[i].numarMatricol
					+ "\nNume student: " + this.lista_studenti[i].numeStudent + "\nAnul de studii: "
					+ this.lista_studenti[i].anStudiu + "\n");
		}
	}

	public boolean isValidStudent(Grupa g, int i) {
		if (g.lista_studenti[i].anStudiu == 1 || g.lista_studenti[i].numarMatricol == 0
				|| g.lista_studenti[i].numeStudent == " ") {
			return false;
		} else {
			return true;
		}
	}

}

public class TestPrb3 {
	public static void main(String[] args) {
		Grupa anul3 = new Grupa(5);
		Student s1 = new Student(3547, "Mihai", 3);
		Student s2 = new Student(3245, "Ion", 3);
		Student s3 = new Student(3447, "Maria", 3);
		Student s4 = new Student(3567, "Ina", 3);
		Student s5 = new Student(3554, "Gabriel", 3);

		anul3.add(s1);
		anul3.add(s2);
		anul3.add(s3);
		anul3.add(s4);
		anul3.add(s5);
		
		System.out.println("Prima afisare inainte de suprascriere pe pozitiile 3 si 5\n");
		anul3.print();
		
		Student s6 = new Student(3421, "Marian", 3);
		Student s7 = new Student(3985, "Irina", 3);
		
		anul3.add(s6, 3);
		anul3.add(s7, 5);
		
		System.out.println("A doua afisare dupa suprascriere pe pozitiile 3 si 5\n");
		anul3.print();

	}
}
