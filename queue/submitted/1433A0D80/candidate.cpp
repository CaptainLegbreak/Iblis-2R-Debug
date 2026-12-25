// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433A0D80;
struct Object_1433A0D80_1;
struct Object_1433A0D80_2;
struct Object_1433A0D80_3;
struct Object_1433A0D80_4;
struct Object_1433A0D80_5;
struct Object_1433A0D80
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
    unsigned int n38;                   // 0x38
    char _unk0x3C[0x4];
    unsigned char n40;                  // 0x40
};
struct Object_1433A0D80_1
{
    long long _unk0x00[3];
};
struct Object_1433A0D80_2
{
    void* p00;                          // 0x00
    unsigned int n08;                   // 0x08
};
struct Object_1433A0D80_3
{
    long long _unk0x00[2];
};
struct Object_1433A0D80_4
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    char _unk0x02[0xA];
    unsigned int n0C;                   // 0x0C
};
struct Object_1433A0D80_5
{
    unsigned char n00;                  // 0x00
};

void sub_00000001433A03D0(void*);   // 0x00000001433A03D0
void sub_00000001433B5B00(void*, void*);   // 0x00000001433B5B00
void sub_00000001433B5C30(void*, void*, void*);   // 0x00000001433B5C30
void* sub_00000001433B5ED0(void*);   // 0x00000001433B5ED0

// 0x00000001433A0D80
void sub_00000001433A0D80(Object_1433A0D80* pArg1, unsigned int nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    pArg1->p30 = pArg3;
    pArg1->n38 = nArg2;
    void* aLocal5[] = { pArg4, pArg5, pArg6, pArg7 };
    sub_00000001433B5B00(&pArg1->n40, 0);
    unsigned int nLocal1 = 0;
    for (; nLocal1 < pArg1->n38; ++nLocal1)
    {
        Object_1433A0D80_2* pLocal2 = (Object_1433A0D80_2*)((Object_1433A0D80_1*)pArg1->p30 + nLocal1);
        unsigned int nLocal3 = 0;
        for (; nLocal3 < pLocal2->n08; ++nLocal3)
        {
            Object_1433A0D80_4* pLocal4 = (Object_1433A0D80_4*)((Object_1433A0D80_3*)pLocal2->p00 + nLocal3);
            if (pLocal4->n0C != -1)
            {
                sub_00000001433B5C30(&pArg1->n40, (char*)sub_00000001433B5ED0(&pArg1->n40) + pLocal4->n0C, &((Object_1433A0D80_5*)(&aLocal5[(unsigned int)pLocal4->n01]))->n00);
            }
        }
    }
    sub_00000001433A03D0(pArg1);
}
