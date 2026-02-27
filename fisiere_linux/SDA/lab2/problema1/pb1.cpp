#include <iostream>
#include <chrono>
#include <utility>

int bubble_sort(int vec[], int n)
{
    unsigned int contor1 = 0, contor2 = 0;
    int swapped = 1;
    int j = 0;

    while (swapped)
    {
        swapped = 0;
        j++;
        contor1 = contor1 + 1;
        for (int i = 1; i < n - j; i++)
        {
            if (vec[i] > vec[i + 1])
            {
                int tmp = vec[i];
                vec[i] = vec[i + 1];
                vec[i + 1] = tmp;
                swapped = 1;
                contor2 = contor2 + 1;
            }
        }
    }

    return contor1 * contor2;
}

int selSort(int a[], int n)
{
    int i, j, m;
    int c1 = 0, c2 = 0;
    for (i = 0; i < n - 1; i++)
    {
        c1 = c1 + 1;
        m = i;
        for (j = i + 1; j < n; j++)
        {
            if (a[j] < a[m])
            {
                c2 = c2 + 1;
                m = j;
            }
        }
        std::swap(a[i], a[m]);
    }

    return c1 * c2;
}

int insertion_sort(int a[], int n)
{
    int c1 = 0, c2 = 0;

    for (int k = 2; k <= n; k++)
    {
        c1 = c1 + 1;
        int temp = a[k];
        int i = k - 1;
        while (i >= 1 && a[i] > temp)
        {
            a[i + 1] = a[i];
            i = i - 1;
            c2 = c2 + 1;
        }
        a[i + 1] = temp;
    }

    return c1 * c2;
}

int Brutforce(int a[], int n, int b)
{
    int i = 0, ok = 0, c1 = 0;
    while (i < n)
    {
        c1 = c1 + 1;
        if (a[i] == b)
        {
            std::cout << "Nr a fost gasit" << std::endl;
            ok = 1;
            break;
        }
        i = i + 1;
    }
    if (ok == 0)
    {
        std::cout << "Nr nu a fost gasit." << std::endl;
    }

    return c1;
}

int Binary_search(int a[], int n, int b)
{
    int st = 1, dr = n, ok = 0;
    int contor = 0;
    while (st <= dr)
    {

        contor = contor + 1;
        int m = (st + dr) / 2;
        if (a[m] == b)
        {
            std::cout << "Nr a fost gasit." << std::endl << std::endl;
            ok = 1;
            break;
        }
        else
        {
            if (a[m] > b)
            {
                dr = m - 1;
            }
            else
            {
                st = m + 1;
            }
        }
    }

    if (ok == 0)
    {
        std::cout << "Nr nu a fost gasit." << std::endl << std::endl;
    }

    return contor;

}

    int main()
{
    int N = 10000;
    int vect[N];
    int y = 200;

    for (int i = 0; i < N; i++)
        vect[i] = rand() % 10000 + 1;

    /*for(int i = 0; i < N; i++)
    {
        vect[i] = y;
        y--;
    } */

    // metoda bulelor
    std::chrono::time_point<std::chrono::system_clock> start1, end1;
    start1 = std::chrono::system_clock::now();
    unsigned int contorbubble_sort = bubble_sort(vect, N);
    end1 = std::chrono::system_clock::now();
    std::cout << std::chrono::duration_cast<std::chrono::milliseconds>(end1 - start1).count() << " ms" << std::endl;
    std::cout << std::chrono::duration_cast<std::chrono::microseconds>(end1 - start1).count() << " us" << std::endl;
    std::cout << "nr de operatii pentru metoda bulelor: " << contorbubble_sort << std::endl <<std::endl;

    // selection sort
    std::chrono::time_point<std::chrono::system_clock> start2, end2;
    start2 = std::chrono::system_clock::now();
    int contorselsort = selSort(vect, N);
    end2 = std::chrono::system_clock::now();
    std::cout << std::chrono::duration_cast<std::chrono::milliseconds>(end2 - start2).count() << " ms" << std::endl;
    std::cout << std::chrono::duration_cast<std::chrono::microseconds>(end2 - start2).count() << " us" << std::endl;
    std::cout << "nr de operatii pentru selection sort: " << contorselsort << std::endl << std::endl;

    // insertion sort
    std::chrono::time_point<std::chrono::system_clock> start3, end3;
    start3 = std::chrono::system_clock::now();
    int contorinsertion_sort = insertion_sort(vect, N);
    end3 = std::chrono::system_clock::now();
    std::cout << std::chrono::duration_cast<std::chrono::milliseconds>(end3 - start3).count() << " ms" << std::endl;
    std::cout << std::chrono::duration_cast<std::chrono::microseconds>(end3 - start3).count() << " us" << std::endl;
    std::cout << "nr de operatii pentru Insertion sort: " << contorinsertion_sort << std::endl << std::endl;

    // Brute force
    int b;
    std::cout << "Dati nr ce trebuie cautat in vector pentru metoda Brute force:";
    std::cin >> b;

    std::chrono::time_point<std::chrono::system_clock> start4, end4;
    start4 = std::chrono::system_clock::now();
    int contorBruteforce = Brutforce(vect, N, b);
    end4 = std::chrono::system_clock::now();
    std::cout << std::chrono::duration_cast<std::chrono::milliseconds>(end4 - start4).count() << " ms" << std::endl;
    std::cout << std::chrono::duration_cast<std::chrono::microseconds>(end4 - start4).count() << " us" << std::endl;
    std::cout << "nr de operatii pentru Brute Force: " << contorBruteforce << std::endl << std::endl;

    //Binary search
    int c;
    std::cout << "Dati nr ce trebuie cautat in vector pentru metoda Binary search:";
    std::cin >> c;

    std::chrono::time_point<std::chrono::system_clock> start5, end5;
    start5 = std::chrono::system_clock::now();
    int contorBinary_search = Binary_search(vect, N, c);
    end5 = std::chrono::system_clock::now();
    std::cout << std::chrono::duration_cast<std::chrono::milliseconds>(end5 - start5).count() << " ms" << std::endl;
    std::cout << std::chrono::duration_cast<std::chrono::microseconds>(end5 - start5).count() << " us" << std::endl;
    std::cout << "nr de operatii pentru Binary search: " << contorBinary_search << std::endl;

    return 0;
}
