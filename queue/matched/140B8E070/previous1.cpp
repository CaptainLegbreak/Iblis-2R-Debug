// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B82250;
struct Object_140B82250_2;
struct Object_140B8E070;
struct Object_140B8E070_1;
struct Object_140B8E070_2;
struct Object_140B8E070_3;
struct Object_140B8E070_4;
struct Object_140B8E070_5;
struct Object_140B8E070
{
    char _unk0x00[0x48];
    void* p48;                          // 0x48
    char _unk0x50[0x18];
    unsigned char n68;                  // 0x68
};
struct Object_140B8E070_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_140B8E070_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B8E070_3
{
    char _unk0x00[0xC0];
    long long aC0[78];
    int n330;                           // 0x330
};
struct Object_140B8E070_4
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_140B8E070_5
{
    char _unk0x00[0x78];
    unsigned char n78;                  // 0x78
};

void sub_0000000140B82250(void*, Object_140B82250*, Object_140B82250_2*, void*, int, int);   // 0x0000000140B82250
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140B8E070
void sub_0000000140B8E070(Object_140B8E070_1* pArg1, Object_140B8E070* pArg2)
{
    void* pLocal1 = pArg2->p48;
    Object_140B8E070_3* pLocal2 = (Object_140B8E070_3*)pArg1->p18;
    Object_140B8E070_5* pLocal3 = (Object_140B8E070_5*)pLocal1;
    Object_140B8E070_2 tLocal4;
    memcpy(&tLocal4, &pArg2->n68, 16);
    --tLocal4.n00;
    --tLocal4.n04;
    tLocal4.n08 += 3;
    tLocal4.n0C += 3;
    int nLocal5 = 0;
    for (; nLocal5 < pLocal2->n330; ++nLocal5)
    {
        Object_140B8E070_4* pLocal6 = (Object_140B8E070_4*)pLocal2->aC0[nLocal5];
        while (pLocal6)
        {
            if (pLocal6->p10)
            {
                sub_0000000140B82250(&pLocal3->n78, (Object_140B82250*)pLocal6, (Object_140B82250_2*)(&tLocal4), (void*)1, 0, 2);
            }
            pLocal6 = (Object_140B8E070_4*)pLocal6->p10;
        }
    }
}
