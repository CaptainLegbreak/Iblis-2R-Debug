// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int sub_0000000140AF0A60(UNIT*);   // 0x0000000140AF0A60

// 0x0000000140620E90
int sub_0000000140620E90(void* pArg1)
{
    int nLocal1 = sub_0000000140AF0A60((UNIT*)pArg1);
    if (nLocal1 < 125)
    {
        return 25;
    }
    if (nLocal1 < 175)
    {
        return 10;
    }
    if (nLocal1 < 300)
    {
        return 3;
    }
    return 15;
}
