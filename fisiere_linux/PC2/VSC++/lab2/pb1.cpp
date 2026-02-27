#include <iostream>

using namespace std;

void valminArray(int v[], int dim, int &&val)
{
    int min = v[0];
    int y;

    for (int i = 1; i < dim; i++)
    {
        if (v[i] < min)
        {
            min = v[i];
            y = i;
        }
    }
    v[y] = val;
}

void citireArray(int v[], int &n)
{
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
    }
}

void afisarearray(int v[], int dim)
{
    for (int i = 0; i < dim; i++)
    {
        cout << v[i] << " ";
    }
    cout << endl;
}

void afisareinv(int v[], int dim, bool inv = 0)
{
    for (int i = 0; i < dim; i++)
    {
        cout << v[inv ? dim - 1 - i : i] << " ";
    }
    cout << endl;
}

bool citirePointer(int *v, int dim)
{
    for (int i = 0; i < dim; i++)
    {
        cin >> v[i];
    }
    cout << endl;

    if (dim <= 0)
    {
        return 0;
    }
    else
    {
        return 1;
    }
}

void afisarePointer(int *v, int dim)
{
    for (int i = 0; i < dim; i++)
    {
        cout << v[i] << " ";
    }
    cout << endl;
}

struct Student
{
    int an;
    double note;
};

void citireStudent(Student *a, int dim)
{
    for (int i = 0; i < dim; i++)
    {
        cin >> a[i].an;
        cout << " ";
        cin >> a[i].note;
    }
    cout << endl;
}

void afisareStudent(Student *a, int dim)
{
    for (int i = 0; i < dim; i++)
    {
        cout << "An student: " << a[i].an << " " << "Medie student: " << a[i].note << endl;
    }
    cout << endl;
}

void sortareMedii(Student *a, int dim, bool &contor)
{
    int ok = 1;
    if (contor == 1)
    {
        do
        {   
            ok = 1;
            for (int i = 0; i < dim - 1; i++)
                if (a[i].note > a[i + 1].note)
                {   
                    double t = a[i].note;
                    a[i].note = a[i+1].note;
                    a[i+1].note = t;   
                    ok = 0;
                }
        }while (!ok);
        
    }
    else
    {
        do
        {   
            ok = 1;
            for (int i = 0; i < dim - 1; i++)
                if (a[i].note < a[i + 1].note)
                {   
                    double t = a[i].note;
                    a[i].note = a[i+1].note;
                    a[i+1].note = t; 
                    ok = 0;
                }
        }while(!ok);
    }
}

double mediaGenerala(Student *a, int dim)
{   
    double med = 0;
    for (int i = 0; i < dim; i++)
    {
        med += a[i].note;
    }

    return med / dim;
}

int main()
{
    int v[20];
    int n, n1;

    cout << "dati nr de elemente ale vectorului ";
    cin >> n;
    cout << endl;

    citireArray(v, n);
    afisarearray(v, n);
    valminArray(v, n, 0);
    afisareinv(v, n);
    afisareinv(v, n, 1);

    int *vec = new int[20];
    cout << "Dimensiuni vector nou = ";
    cin >> n1;

    citirePointer(vec, n1);
    afisarePointer(vec, n1);

    delete[] vec;

    int dim;
    Student *a = new Student[20];

    cout << "Nr de studenti este: ";
    cin >> dim;

    citireStudent(a, dim);
    afisareStudent(a, dim);

    bool contor;

    cout << "Ordinea crescatoare = 1, sau descrescatorare = 0 a mediilor";
    cin >> contor;

    sortareMedii(a, dim, contor);
    afisareStudent(a, dim);

    double medie;
    medie = mediaGenerala(a, dim);

    cout<< "Media generala a studentilor este = " << medie << endl;

    return 0;
}