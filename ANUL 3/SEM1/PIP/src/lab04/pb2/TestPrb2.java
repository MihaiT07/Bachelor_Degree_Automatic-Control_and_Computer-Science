package lab04.pb2;

/**
 * @author Alex-Mihai Taranu
 */

public class TestPrb2 {

	public TestPrb2() {
		
	}
	
	public static void main(String[] args) {
		
		Student s = new Student();
		
		s.metoda1();
		s.metoda2();
		s.metoda3();
		
		System.out.println("----");
		
		Tanar sb = new StudentBursier();
		sb.metoda1();
		sb.metoda2();
		sb.metoda3();
		
	}
	
}
