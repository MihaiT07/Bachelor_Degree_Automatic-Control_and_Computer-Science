package lab01;

/**
 * @author Taranu Alex Mihai
 */

public class TestPb1 {
	// syso
	public static void main(String[] args) {
		System.out.println("scoteti-ma din grup");

		String msg = "pip";
		System.out.println(msg.toUpperCase());

		if (msg.toUpperCase() == "PIP") {
			System.out.println("Corect");
		} else {
			System.out.println("Incorect");
		}

		if (msg.toUpperCase().equals("PIP")) {
			System.out.println("Corect");
		} else {
			System.out.println("Incorect");
		}

		if (msg == "pip") {
			System.out.println("Corect");
		} else {
			System.out.println("Incorect");
		}
	}
}
