#include <iostream>

constexpr int N_ELEMENTS = 100;

int main()
{
    int *b = new int[NELEMENTS]; // hibás memóriafoglalás, helyesen: new int[N_ELEMENTS]
    std::cout << '1-100 ertekek duplazasa' // hibás mert nincs endl vagy pontosvessző a végén. És helytelen idézőjel használata, helyesen: std::cout << "1-100 ertekek duplazasa" << std::endl;
    for (int i = 0;)  // hibás feltétel, helyesen: (int i=0;i < N_ELEMENTS; i++)
    {
        b[i] = i * 2;
    }
    for (int i = 0; i; i++) // hibás feltétel, helyesen: i < N_ELEMENTS
    {
        std::cout << "Ertek:" // hiányzó sorlezáró ;
    }    
    std::cout << "Atlag szamitasa: " << std::endl;
    int atlag;
    for (int i = 0; i < N_ELEMENTS, i++)
    {
        atlag += b[i] // hiányzó sorlezáró, helyesen: ;
    }
    atlag /= N_ELEMENTS;
    std::cout << "Atlag: " << atlag << std::endl;
    return 0;
}
