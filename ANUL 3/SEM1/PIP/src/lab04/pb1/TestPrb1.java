package lab04.pb1;

/**
 * @author Alex-Mihai Taranu
 */

public class TestPrb1 {
	
	public TestPrb1() {
		
	}
	
	static void printAutomobil(Autovehicul a) {
		
		Sport s = new Sport();
		Berlina b = new Berlina();
		
//		if (a.getClass() == s.getClass()) {
//			((Sport)a).printSport();
//		} else {
//			if (a.getClass() == b.getClass()) {
//				((Berlina)a).printBerlina();
//			} else {
//				System.out.println("Autovehicul");
//			}
//		}
		
		if (a instanceof Sport) {
			((Sport)a).printSport();
		} else {
			if (a instanceof Berlina) {
				((Berlina)a).printBerlina();
			} else {
				System.out.println("Autovehicul");
			}
		}
		
	}
	
	public static void main(String[] args) {
		
		Berlina b = new Berlina();
		
		b.tipAutomobil();
		b.printBerlina();
		
		System.out.println("- 1. -");
		
		Autovehicul s = new Sport(); // up-casting
		
		s.tipAutomobil(); // legare dinamica
		((Sport)s).printSport();// ??? //down-casting
		
		System.out.println("- 2. -");
		
		Object m = new Sport(); //upcasting
		
		((Autovehicul) m).tipAutomobil(); // ??? //down-casting
		
		TestPrb1.printAutomobil(b);
		TestPrb1.printAutomobil(s);
		TestPrb1.printAutomobil((Autovehicul)m);
		
	}
	
}
