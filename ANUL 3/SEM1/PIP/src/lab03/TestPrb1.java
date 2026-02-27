package lab03;

/**
 * @author Alex-Mihai Taranu
 */

class A {
	String nume = "";
	
	A(String s){
		this.nume = s;
		System.out.println("S-a apelat constructorul cu parametrii A");
	}
}

class B {
	B() {
		System.out.println("S-a apelat constructorul B");
	}
}

class C extends A {
	private B b = new B();
	String nume = " ";
	C(String s) {
		super(s);
//		B b2 = new B();
		System.out.println("S-a apelat constructorul C");
	}
}

public class TestPrb1 {
	public static void main(String[] args) {
		C c = new C("alibaba");
	}
}
