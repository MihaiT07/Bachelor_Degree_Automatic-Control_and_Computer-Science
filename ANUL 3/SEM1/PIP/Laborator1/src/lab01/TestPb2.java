package lab01;

public class TestPb2 {

	public static void main(String[] args) {
		int a, b, c, d, e, raspuns = 0;

		for (int i = 1; i <= 5; i++) {
			a = i;

			for (int y = 1; y <= 5; y++) {
				b = y;

				for (int z = 1; z <= 5; z++) {
					c = z;

					for (int r = 1; r <= 5; r++) {
						d = r;

						for (int w = 1; w <= 5; w++) {
							e = w;

							if (a != b && a != b && a != c && a!=d && a!=e && b != c && b != d && b != e && c != d && c!=e && d != e) {
								if (a != 5 && b != 1 && c != 1 && c != 5 && b - d == 1 && Math.abs(e - c) >= 2) {
									raspuns = raspuns + 1;
									System.out.println(a + " " + b + " " + c + " " + d + " " + e);
								}
							}
						}
					}
				}
			}
		}
		
		System.out.println(raspuns);
		
	}

}
