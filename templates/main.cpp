
template <typename T> // déclaration du type générique T
T RechercherPlusPetit(const T& a, const T& b)
{
    T retour;
    if (a < b)
        retour = a;
    else
        retour = b;
    return retour;
}
int main()
{
    double densiteAl(2.7);
    double densiteCu(8.9);
    cout << RechercherPlusPetit<double>(densiteCu,densiteAl) << endl;
    int parking(-1);
    int terrasse(5);
    cout << RechercherPlusPetit<int>(parking,terrasse) << endl;
    return 0;
}