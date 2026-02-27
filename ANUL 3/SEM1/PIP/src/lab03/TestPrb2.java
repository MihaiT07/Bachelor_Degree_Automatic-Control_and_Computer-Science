package lab03;

import lab03.work.*;

/**
 * @author Alex-Mihai Taranu
 */

/*
 * Am observat ca este nevoie sa facem cate un fisier tip clasa separat pentru ca fiecare clasa folosita sa fie publica si sa fie vazuta si inafara pachetului.
 */

public class TestPrb2 {
	
	public static void main(String[] args) {
		
		Sistem sis = new Sistem();
//		Sistem sis1 = new Sistem();
		Adauga ada = new Adauga(sis);
//		Adauga b = new Adauga(sis1);

		Piesa p1 = new Piesa();
		Piesa p2 = new Piesa();
		Piesa p3 = new Piesa();
		
		Agregat a1 = new Agregat();
		Agregat a2 = new Agregat();
		
		Subsistem s1 = new Subsistem();

//		b.add(p2);
		ada.add(p1);
		ada.add(p2);
		ada.add(p3);
		
		ada.add(a1);
		ada.add(a2);
		
		ada.add(s1);
		
	}
	
}
