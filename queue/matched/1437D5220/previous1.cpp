// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437D5220;
struct Object_1437D5220_1;
struct Object_1437D5220_2;
struct Bits8_6_1 { unsigned char : 6; unsigned char b : 1; };
struct Object_1437D5220
{
    char _unk0x00[0x24];
    unsigned char n24;                  // 0x24
};
struct Object_1437D5220_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1437D5220_2
{
    void* _unk0x00[2];
};

void* sub_00000001437A1E20();   // 0x00000001437A1E20
bool _bcRdRand(void*);   // 0x00000001437A3980
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001437D5220
bool sub_00000001437D5220(Object_1437D5220_1* pArg1, unsigned long long nArg2)
{
    Object_1437D5220* pLocal1 = (Object_1437D5220*)sub_00000001437A1E20();
    if (!((Bits8_6_1*)&pLocal1->n24)->b)
    {
        return false;
    }
    while (nArg2 >= 8)
    {
        void* pLocal2;
        if (!_bcRdRand(&pLocal2))
        {
            return false;
        }
        memcpy(pArg1, &pLocal2, 8);
        pArg1 = (Object_1437D5220_1*)(&pArg1->n08);
        nArg2 -= 8;
    }
    if (nArg2 > 0)
    {
        Object_1437D5220_2 tLocal3;
        if (!_bcRdRand(&tLocal3))
        {
            return false;
        }
        memcpy(pArg1, &tLocal3, nArg2);
    }
    return true;
}
