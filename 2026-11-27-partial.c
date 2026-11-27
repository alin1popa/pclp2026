#include <stdio.h>
#include <stdlib.h>
int main() {
    // 1. rotatie pe o coloana
    // - deplasarea tuturor elem cu 1 pozitie mai sus
    // - primul element original se pune la final

    // 2. toate rotatiile
    // n-1
    // calculezi maximul si indexul rotatiei

    // 3. inca o data rotatia cu indexul resp

//////////////////////////////////////

    int v[100] = {1, 5, 8, 9, 3, 1, -1, 0};
    int **v2;
    int n=8;
    v2 = malloc(n * sizeof(int*));
    for (int i=0; i<n; i++) {
        v2[i] = &(v[i]);
    }

    for (int i=0; i<n-1; i++)
        for (int j=i+1; j<n; j++) {
            if (*v2[i] > *v2[j]) {
                int *aux = v2[i];
                v2[i] = v2[j]; 
                v2[j] = aux;
            }
        }

    for (int i=0; i<n; i++){
        printf("%d ", *v2[i]);
    }
    printf("\n");
    for (int i=0; i<n; i++){
        printf("%d ", v[i]);
    }
    printf("\n");


///////////////////////////////////////

    /// part A: citeste o linie de lungime arbitrara
    // aloc ////// malloc la o capacitate
    // citesc o linie (fgets) // apelezi fgets
    // realoc pana nu mai am nimic de citit
        // tii o capacitate alocata
        // de fiecare data cand depaseste dublezi capacitatea
        // iti dai seama ca nu mai ai nimic de citit pt ca 
        // fgets-ul ti-a citit o linie intreaga
        // == o linie care s-a terminat == ultimul caracter din sir
        // inainte de \0 este \n

    // part B: separarea sirului dupa ;
    // 1 (optional) numeri caracterele ;
        // p = sir; cat timp p nu este NULL, p=strchr(p+1, ';'), nr++
    // 2 alocarea vectorului de nr pointeri la char (siruri)
    // 3 p = strtok(sir, ";"). while p!=null
            // v[i++] = p; p = strtok(NULL, ";")
    
    // part C: separarea fiecarei bucati in parametru si valoare
        // exact acelasi lucru
        // strtok o singura data dupa egal
        // pointer p1 la parametru si pointer p2 la valoare
        // pointerii ii pui in doi vectori: orig_params, orig_values

    // part D:
        // constr sirul final
        // pentru fiecare index i de la 0 la nr
            // creezi "{orig_params[i]}={orig_values[i]}"
            // inainte de asta cauti orig_params[i] in keys
            // daca exista (keys[j]) atunci o sa folosesti values[j]
            // in loc de orig_values[i]    

}