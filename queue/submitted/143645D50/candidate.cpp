// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Table_140AF7BB0;
struct Object_143645D50;
struct Object_143645D50_1;
struct Object_143645D50_2;
struct Object_143645D50_3;
struct Object_143645D50
{
    void* p00;                          // 0x00
    unsigned int n08;                   // 0x08
    char _unk0x0C[0x4];
};
struct Object_143645D50_2
{
    char _unk0x00[0x5];
};
struct Object_143645D50_3
{
    char _unk0x00[0x5];
};
struct Object_143645D50_1
{
    int n00;                            // 0x00
    unsigned int n04;                   // 0x04
    char _unk0x08[0x18];
    Object_143645D50_3 a20[1090];
    Object_143645D50_2 a156A[1];
};

void sub_00000001436461B0(Table_140AF7BB0*, unsigned int, unsigned long long, unsigned long long);   // 0x00000001436461B0
void sub_0000000143646290(void*);   // 0x0000000143646290
unsigned long long Read40_140AF7BB0(unsigned char const*);   // 0x00000001436474F0

// 0x0000000143645D50
int sub_0000000143645D50(Object_143645D50_1* pArg1, unsigned int nArg2)
{
    Object_143645D50 tLocal1;
    tLocal1.p00 = (void*)((unsigned long long)nArg2 * 0x40000000);
    tLocal1.n08 = 480;
    if (pArg1->n00 == 2)
    {
        sub_0000000143646290(pArg1);
    }
    if (pArg1->n00 != 1)
    {
        return 14;
    }
    void* pLocal2 = &((char*)tLocal1.p00)[tLocal1.n08];
    unsigned int nLocal3 = 0;
    for (; nLocal3 < pArg1->n04; ++nLocal3)
    {
        void* pLocal4 = (void*)Read40_140AF7BB0((unsigned char const*)(&pArg1->a156A[nLocal3]));
        unsigned long long nLocal5 = Read40_140AF7BB0((unsigned char const*)(&pArg1->a20[nLocal3]));
        void* pLocal6 = (char*)pLocal4 + nLocal5;
        if (pLocal4 <= tLocal1.p00 && pLocal6 >= pLocal2)
        {
            sub_00000001436461B0((Table_140AF7BB0*)pArg1, nLocal3, (unsigned long long)pLocal2, (unsigned long long)((char*)pLocal6 - (char*)pLocal2));
            return 0;
        }
    }
    return 14;
}
