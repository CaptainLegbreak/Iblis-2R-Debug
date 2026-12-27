// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140D99D20;
struct UNIT;

void* sub_0000000140D90B10(void*, void*, unsigned char, int, unsigned short);   // 0x0000000140D90B10
void sub_0000000140D948B0(Object_140D99D20*, UNIT*);   // 0x0000000140D948B0

// 0x0000000140D91790
void* sub_0000000140D91790(void* pArg1, void* pArg2, unsigned char nArg3, int nArg4, unsigned short nArg5)
{
    void* pLocal1 = sub_0000000140D90B10(pArg1, pArg2, nArg3, nArg4, nArg5);
    if (pLocal1)
    {
        sub_0000000140D948B0((Object_140D99D20*)pArg1, (UNIT*)pLocal1);
    }
    return pLocal1;
}
