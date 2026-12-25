// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_0000000140369570();   // 0x0000000140369570

// 0x0000000140369CC0
unsigned char sub_0000000140369CC0()
{
    unsigned char nLocal1;
    switch (sub_0000000140369570())
    {
    case 5:
    case 6:
    {
        nLocal1 = 1;
        break;
    }
    case 7:
    case 8:
    {
        nLocal1 = 2;
        break;
    }
    case 0:
    {
        nLocal1 = 3;
        break;
    }
    default:
    {
        nLocal1 = 0;
    }
    }
    return (unsigned char)nLocal1;
}
