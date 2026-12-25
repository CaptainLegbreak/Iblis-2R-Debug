// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434F4700;
struct Object_1434F4700_1;
struct Object_1434F4700_2;
struct Object_1434F4700_3;
struct Object_1434F4700
{
    char _unk0x00[1];
};
struct Object_1434F4700_1
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    int n20;                            // 0x20
    unsigned char n24;                  // 0x24
};
struct Object_1434F4700_2
{
    long long _unk0x00[2];
};
struct Object_1434F4700_3
{
    unsigned int n00;                   // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};

void* sub_000000014350A1A0(void*, int, int, int, int);   // 0x000000014350A1A0
void* sub_000000014350A390(void*, void*);   // 0x000000014350A390

// 0x00000001434F4700
void sub_00000001434F4700(void* pArg1, unsigned int nArg2)
{
    Object_1434F4700_3* pLocal1 = (Object_1434F4700_3*)((char*)pArg1 + -16 + (unsigned long long)nArg2 * 16);
    Object_1434F4700_1* pLocal2 = (Object_1434F4700_1*)((char*)pArg1 + -56 + (unsigned long long)nArg2 * 56);
    unsigned int nLocal3 = 0;
    for (; nLocal3 < nArg2; ++nLocal3, pLocal2 = (Object_1434F4700_1*)((char*)pLocal2 - 56), pLocal1 = (Object_1434F4700_3*)((char*)pLocal1 - 16))
    {
        Object_1434F4700_2 tLocal4;
        sub_000000014350A390(&pLocal2->n24, sub_000000014350A1A0(&tLocal4, 0, 0, 0, 0));
        pLocal2->n20 = 0;
        pLocal2->p18 = 0;
        pLocal2->n10 = pLocal1->n0C;
        pLocal2->n0C = pLocal1->n08;
        pLocal2->n08 = pLocal1->n04;
        pLocal2->p00 = (void*)(unsigned long long)pLocal1->n00;
    }
}
