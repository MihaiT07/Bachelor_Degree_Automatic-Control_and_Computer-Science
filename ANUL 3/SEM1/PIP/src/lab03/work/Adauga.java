package lab03.work;

public class Adauga {
	Sistem sisteme;

	public Adauga(Sistem sis) {
		this.sisteme = sis;
	}

	public Adauga add(Piesa p) {

		for (int i = 0; i < 100; i++) {
			if (sisteme.piese[i] == null) {
				sisteme.piese[i] = p;
				System.out.println("Add Piesa!");
				break;
			}
		}

		return this;

	}

	public Adauga add(Agregat a) {

		for (int i = 0; i < 100; i++) {
			if (sisteme.agregate[i] == null) {
				sisteme.agregate[i] = a;
				System.out.println("Add Agregat!");
				break;
			}
		}

		return this;

	}

	public Adauga add(Subsistem s) {

		for (int i = 0; i < 100; i++) {
			if (sisteme.subsisteme[i] == null) {
				sisteme.subsisteme[i] = s;
				System.out.println("Add Subsistem!");
				break;
			}
		}

		return this;

	}
}
