package lab02;

/**
 * @author Alex-Mihai Taranu
 */

class Test {
	private String tipString = "default";

	Test(String s) {
		this.tipString = s;
		System.out.println(this.tipString);
	}
}

class Ini {
	static Test t1 = new Test("test1");

	Ini(String s) {
		Test t2 = new Test(s);
	}

	static Test t3 = new Test("test3");
	Test t4 = new Test("test4");
}

public class TestPrb2 {
	public static void main(String[] args) {
		Ini i = new Ini("lalalala");
		Ini ii = new Ini("lalalalala");
	}
}

