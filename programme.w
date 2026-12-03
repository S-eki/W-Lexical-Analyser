# Declaration d'une fonction

f(entier _a, entier _b)
entier _c;
{
    _c = _a - _b;
    retour _c;
}

# Fonction principale

main()
entier _d;
{
    _d = lire();

    si _d < 10 alors
    {
        _d = f(_d, 2);
    }
    sinon
    {
        _d = _d - 1;
    }

    ecrire(_d);
}