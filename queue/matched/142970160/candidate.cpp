// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142970160;
struct Object_142970160
{
    float f00;                          // 0x00
};


// 0x0000000142970160
bool sub_0000000142970160(Object_142970160* pArg1, float fArg2, float fArg3)
{
    if (fArg2 > pArg1->f00)
    {
        pArg1->f00 = fArg2;
        return true;
    }
    if (pArg1->f00 > fArg3)
    {
        pArg1->f00 = fArg3;
        return true;
    }
    return false;
}
