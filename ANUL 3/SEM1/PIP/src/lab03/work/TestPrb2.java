package lab03.work;

/**
 * @author Alex-Mihai Taranu
 */

//class Piesa {
//
//	public Piesa() {
//		System.out.println("Constructor piesa");
//	}
//
//}

//class Agregat {
//
//	public Agregat() {
//		System.out.println("Constructor agregat");
//	}
//
//}

//class Subsistem {
//
//	public Subsistem() {
//		System.out.println("Constructor subsistem");
//	}
//
//}

//class Sistem {
//
//	Piesa piese[] = new Piesa[100];
//	Agregat agregate[] = new Agregat[100];
//	Subsistem subsisteme[] = new Subsistem[100];
//
//	public Sistem() {
//		System.out.println("Constructor sistem");
//	}
//}

//public class Adauga {
//	Sistem sisteme;
//
//	public Adauga(Sistem sis) {
//		this.sisteme = sis;
//	}
//
//	public Adauga add(Piesa p) {
//
//		for (int i = 0; i < 100; i++) {
//			if (sisteme.piese[i] == null) {
//				sisteme.piese[i] = p;
//				System.out.println("Add Piesa!");
//				break;
//			}
//		}
//
//		return this;
//
//	}
//
//	public Adauga add(Agregat a) {
//
//		for (int i = 0; i < 100; i++) {
//			if (sisteme.agregate[i] == null) {
//				sisteme.agregate[i] = a;
//				System.out.println("Add Agregat!");
//				break;
//			}
//		}
//
//		return this;
//
//	}
//
//	public Adauga add(Subsistem s) {
//
//		for (int i = 0; i < 100; i++) {
//			if (sisteme.subsisteme[i] == null) {
//				sisteme.subsisteme[i] = s;
//				System.out.println("Add Subsistem!");
//				break;
//			}
//		}
//
//		return this;
//
//	}
//}

/*
 * Deoarece metodele de add din clasa adauga 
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
