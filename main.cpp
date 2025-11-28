#include <cmath>
#include <iostream>
#include <math.h>
using namespace std;
class Forza{
private:
    double Fx;
    double Fy;
public:
    Forza() {
        Fx = 0;
        Fy = 0;
    }
    Forza(double fx,double fy) {
        Fx = fx;
        Fy = fy;
    }
    double calcolaModulo() {
        return sqrt(Fx*Fx + Fy*Fy);
    }
    double calcolaAngoloRad() {
        return atan2(Fy,Fx);
    }
    double calcolaAngoloDeg() {
        return (calcolaAngoloRad() *180) /M_PI;
    }
    Forza operator+(Forza &f) {
        return Forza(Fx+f.Fx,Fy+f.Fy);
    }
    double operator*(Forza &f) {
        return (Fx*f.Fx+Fy*f.Fy);
    }
    bool operator==(Forza &f) {
        double angolo1 = calcolaAngoloDeg();
        double angolo2 = f.calcolaAngoloDeg();
        double prodotto = (Fx * f.Fx) + (Fy * f.Fy);
        if (angolo1 == angolo2 && prodotto > 0) {
            return true;
        }
        return false;
    }
    bool operator!=(Forza &f) {
        double angolo1 = calcolaAngoloDeg();
        double angolo2 = f.calcolaAngoloDeg();
        double prodotto = (Fx * f.Fx) + (Fy * f.Fy);
        if (angolo1 != angolo2 && prodotto > 0) {
            return true;
        }
        return false;
    }
};
int main() {
    double fx;
    double fy;
    cout<<"Inserisci la componente Fx della forza: ";
    cin>>fx;
    cout<<"Inserisci la componente Fy della forza: ";
    cin>>fy;
    Forza forza(fx,fy);
    cout<<"Modulo: "<<forza.calcolaModulo()<<endl;
    cout<<"Angolo in radianti: "<<forza.calcolaAngoloRad()<<endl;
    cout<<"Angolo in gradi: "<<forza.calcolaAngoloDeg()<<endl;
    double fx2;
    double fy2;
    cout<<"Inserisci componetne Fx della seconda forza: ";
    cin>>fx2;
    cout<<"Inserisci componetne Fy della seconda forza: ";
    cin>>fy2;
    Forza forza2(fx2,fy2);
    Forza somma = forza + forza2;
    double prodotto = forza * forza2;
    cout << "\n--- RISULTATI ---" << endl;
    cout << "Somma vettoriale: (" << somma.calcolaModulo() << ")" << endl;
    cout << "Prodotto scalare: " << prodotto << endl;
    cout << boolalpha;
    cout << "Forze concordi (==): " << (forza == forza2) << endl;
    cout << "Forze discordi (!=): " << (forza != forza2) << endl;
    return 0;
}
