package lab05.pb1;

import java.util.Iterator;

/**
 * @author Alex-Mihai Taranu
 */

import java.util.Stack;
import java.util.Vector;

public class TestPrb1 {	
	
	static final String msg = "-+u+s+c-+e+r+t-+a-+i-+s+t+r-+y+u-+l+e+s";
	
	static void task1() {
		
		for (int i = 0; i < msg.length(); i++) {
			System.out.println(msg.substring(i,i+1));
		}
		
	}
	
	static void task2() {
		
		for (int i = 0; i < msg.length(); i++) {
			
			if (msg.charAt(i) == '+' || msg.substring(i,i+1) == "-") {
				System.out.println(msg.charAt(i));
			}
			
		}
		
	}
	
	static void task3() {
		
		Stack<String> s = new Stack<String>();
		
		for (int i = 0; i < msg.length()-1; i++) {
			if (msg.substring(i,i+1).equals("+")) {
				s.addElement(msg.substring(i+1,i+2));
			} else {
				if (msg.substring(i,i+1).equals("+")) {
					s.pop();
				}
			}
		}
	
		System.out.println("Nr de elemente din stiva = " + s.size());
		
		while(!s.empty()) {
			
			System.out.println(s.pop());
		}
		
	}
	
	static void task4() {
		
		Stack<String> s = new Stack<String>();

		for (int i = 0; i < msg.length() - 1; i++) {
			if (msg.substring(i, i + 1).equals("+")) {
				s.addElement(msg.substring(i + 1, i + 2));
			} else {
				if (msg.substring(i, i + 1).equals("+")) {
					s.pop();
				}
			}
		}
		
//		Vector<String> v = s;
		
		for (String str:s) {
			System.out.println(str);
		}
		
	}
	
	public static void main(String[] args) {
		
//		TestPrb1.task1();
//		TestPrb1.task2();
//		TestPrb1.task3();
		TestPrb1.task4();
		
	}
	
}
