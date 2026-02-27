package lab04.pb5;

import lab04.pb5.ClasaExterioara.ClasaInStatica;

/**
 * @author Alex-Mihai Taranu
 */

public class TestPrb5 {

	public TestPrb5() {
		
	}
	
	public static void main(String[] args) {
		
		ClasaExterioara cx = new ClasaExterioara();
		ClasaExterioara.ClasaIn ci = cx.new ClasaIn();
		ClasaExterioara.ClasaInStatica cis = new ClasaExterioara.ClasaInStatica();
		cis.metoda1();
		ClasaInStatica.metoda2();
		ci.metoda3();
		
	}
	
}
