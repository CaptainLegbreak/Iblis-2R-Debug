// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144B405C0;
struct Object_144B405C0_1;
struct Object_144B405C0_2;
struct Object_144B405C0_3;
struct Object_144B405C0_4;
struct Object_144B405C0_5;
struct Object_144B405C0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    void* p18;                          // 0x18
    char _unk0x20[0x28];
    Object_144B405C0_5* p48;            // 0x48
};
struct Object_144B405C0_1
{
    char _unk0x00[0x58];
    void* p58;                          // 0x58
};
struct Object_144B405C0_2
{
    Object_144B405C0_1* p00;            // 0x00
};
struct Object_144B405C0_3
{
    long long _unk0x00[1024];
};
struct Object_144B405C0_4
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_144B405C0_5
{
    Object_144B405C0_4* p00;            // 0x00
};

void* sub_0000000144B43B50(void*);   // 0x0000000144B43B50

// 0x0000000144B405C0
int sub_0000000144B405C0(Object_144B405C0* pArg1)
{
    void* pLocal3 = 0;
    Object_144B405C0_2* pLocal4 = (Object_144B405C0_2*)sub_0000000144B43B50(&pArg1->n08);
    void* pLocal5 = pLocal4->p00->p58;
    void* pLocal6 = pArg1->p18;
    Object_144B405C0_3 tLocal7;
    int nLocal1 = ((int (*)(void*, void*, void*, int, void*))pLocal5)(pLocal4, pLocal6, &tLocal7, 0x2000, &pLocal3);
    if (nLocal1)
    {
        return nLocal1;
    }
    if (pLocal3 > (void*)0)
    {
        void* pLocal8 = 0;
        void* pLocal9 = pArg1->p48;
        void* pLocal10 = pArg1->p48->p00->p28;
        int nLocal2 = ((int (*)(void*, void*, void*, void*))pLocal10)(pLocal9, &tLocal7, pLocal3, &pLocal8);
        if (nLocal2)
        {
            return nLocal2;
        }
        if (pLocal8 != pLocal3)
        {
            return 1;
        }
    }
    return 0;
}
