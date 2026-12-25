// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433F06D0;
struct Object_1433FE310;
struct Object_1433FE310_1;
struct Object_1433FE310_2;
struct Object_1433FE310_3;
struct Object_1433FE310_4;
struct Object_1433FE310
{
    int n00;                            // 0x00
};
struct Object_1433FE310_1
{
    char _unk0x00[0x38];
    int n38;                            // 0x38
    char _unk0x3C[0x74];
    void* pB0;                          // 0xB0
    char _unk0xB8[0x58];
    int n110;                           // 0x110
};
struct Object_1433FE310_2
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1433FE310_3
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1433FE310_4
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

char sub_00000001433DF1F0(int);   // 0x00000001433DF1F0
void sub_00000001433F06D0(Object_1433F06D0*, int*);   // 0x00000001433F06D0
void* sub_00000001433FEB50(void*, int, void*);   // 0x00000001433FEB50

// 0x00000001433FE310
void* sub_00000001433FE310(Object_1433FE310_1* pArg1, Object_1433FE310_4* pArg2, void* pArg3, Object_1433FE310* pArg4)
{
    if (sub_00000001433DF1F0(pArg4->n00))
    {
        return pArg2;
    }
    void* pLocal2 = pArg1->pB0;
    void* pLocal1 = sub_00000001433FEB50(pLocal2, pArg1->n38, pArg4);
    if (sub_00000001433DF1F0(pArg4->n00))
    {
        pArg4->n00 = 0x10311;
        return pArg2;
    }
    pArg2 = (Object_1433FE310_4*)((char*)pLocal1 - ((long long)pArg1->n38 << 3));
    Object_1433FE310_2* pLocal3 = (Object_1433FE310_2*)pArg2;
    Object_1433FE310_3* pLocal4 = (Object_1433FE310_3*)pLocal1;
    for (;;)
    {
        void* pLocal5 = pLocal3->p00;
        pLocal3 = (Object_1433FE310_2*)(&pLocal3->n08);
        pLocal4->p00 = pLocal5;
        pLocal4 = (Object_1433FE310_3*)(&pLocal4->n08);
        if (pLocal3 == pLocal1)
        {
            break;
        }
    }
    --pArg1->n110;
    if (pArg1->n110 <= 0)
    {
        sub_00000001433F06D0((Object_1433F06D0*)pArg1, (int*)pArg4);
    }
    pArg2->p08 = pArg3;
    return pLocal1;
}
