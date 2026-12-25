// Another number for each kind of trade message.
// iblis: std:c++17



// 0x0000000140C69360
int ITEMMODE_MapKind(int nKind)
{
    switch (nKind)
    {
    case 1:
        return 3;
    case 2:
        return 4;
    case 3:
        return 1;
    case 4:
        return 0;
    case 5:
        return 2;
    case 6:
        return 5;
    case 7:
        return 6;
    case 8:
        return 7;
    case 9:
        return 8;
    case 10:
        return 9;
    case 12:
        return 2;
    case 11:
        return 0;
    }
    __assume(0);
}
