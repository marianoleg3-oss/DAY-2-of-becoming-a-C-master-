#include <iostream>
#include <vector>

using namespace std;

enum class Obiceiuri { spal, mananc, basket };

struct inamic {
    Obiceiuri obiceiuri;
    int facut;
};

int main() {
    vector<Obiceiuri> obiceiuri = {
        Obiceiuri::spal,
        Obiceiuri::mananc,
        Obiceiuri::basket
    };

    int intrebari;
    cout << "1 Introduceti un obicei nou: " << endl;
    cout << "2 Afisati obiceiurile: " << endl;
    cin >> intrebari;

    int n;

    switch (intrebari) {
    case 1:
        cout << "1 Introduceti un obicei nou (0=spal, 1=mananc, 2=basket): " << endl;
        cin >> n;
        obiceiuri.push_back(static_cast<Obiceiuri>(n));
        break;

    case 2:
        cout << "Obiceiurile:" << endl;
        for (const auto& obicei : obiceiuri) {
            cout << static_cast<int>(obicei) << endl;
        }
        break;

    default:
        cout << "Optiune invalida." << endl;
        break;
    }

    return 0;
}