// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140E10680_2;
struct UNIT;
struct Object_140E10730;
struct Object_140E10730_1;
struct Object_140E10730
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140E10730_1
{
    char _unk0x00[0x108];
    unsigned char a108[12];
    int a114[1];
};

int sub_0000000140E10680(Object_140E10680_2*, UNIT*);   // 0x0000000140E10680

// 0x0000000140E10730
void ACT5Q2_GetWussieGroupIndex(Object_140E10730* pArg1, void* pArg2)
{
    int nLocal1 = sub_0000000140E10680((Object_140E10680_2*)pArg1, (UNIT*)pArg2);
    if (nLocal1 >= 0)
    {
        Object_140E10730_1* pLocal2 = (Object_140E10730_1*)(&pArg1->n20);
        ++pLocal2->a114[nLocal1];
        if (pLocal2->a114[nLocal1] >= 5)
        {
            pLocal2->a108[nLocal1] = 1;
        }
    }
}
