package lab04.pb4.work;

import lab04.pb4.ClasaA;
import lab04.pb4.Interf1;
import lab04.pb4.Interf3;

/**
 * @author Alex-Mihai Taranu
 */

public class TestPrb4 {

	TestPrb4() {
		
	}
	
	public static void main(String[] args) {
		
		Interf1 obj = new ClasaA();
		obj.metoda1();
		((ClasaA)obj).metoda2();
		((Interf3)obj).metoda3();
		((ClasaA)obj).metoda4();
		
	}
	
}
