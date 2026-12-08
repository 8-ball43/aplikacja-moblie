#include <iostream>
#include <string>
#include <Windows.h>
using namespace std;

int zmiana=1;
int j=0;
string kolorki = "0123456789ABCDEF01234567890ABCDEF0";
void funkcja() {
  SYSTEMTIME czas;
  GetLocalTime(&czas);
  string wybierz = "color ";
  wybierz+=kolorki[j];
  wybierz+=kolorki[j+2];
  system(wybierz.c_str()); j++;
  char *tydzien[7] { "nieziela", "poniedzialek", "wtorek", "sroda", "czwartek", "piatek", "sobota"};
  if(zmiana==1){
    cout<<"Dzis jest "<<tydzien[czas.wDayOfWeek]; zmiana =2;}
    else{ cout<<"                            "; zmiana=1;}
  }

int main() {
    system("chcp 65001 > nul"); // Ustawia polskie znaki bez zbêdnego komunikatu
    string odpowiedz;

    do {
        int ile = 30;
        while (ile > 0) {
            system("cls");
            funkcja();
            Sleep(300);
            ile--;
        }

        system("color 07"); // Przywraca domyœlny kolor (bia³y tekst na czarnym tle)
        cout << "\nChcesz jeszcze raz? (tak/nie): ";
        cin >> odpowiedz;

    } while (odpowiedz == "tak" || odpowiedz == "TAK");

    return 0;
}


