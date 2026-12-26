// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C5D660;
struct Object_1433DE4D0;
struct Object_143427990;
struct Object_1434BB2A0;
struct Object_1434BB2A0_1;
struct Object_1434BB2A0_2;
struct Object_1434BB2A0_3;
struct Object_1434BB2A0_4;
struct Object_1434BB2A0_5;
struct Object_1434BB2A0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
};
struct Object_1434BB2A0_1
{
    void* _unk0x00[8];
};
struct Object_1434BB2A0_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1434BB2A0_3
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1434BB2A0_4
{
    int n00;                            // 0x00
    char _unk0x04[0x2C];
    unsigned char n30;                  // 0x30
};
struct Object_1434BB2A0_5
{
    long long _unk0x00[8];
};

void* sub_0000000140C5D660(Object_140C5D660*);   // 0x0000000140C5D660
struct UnicodeString_1433D8D80
{
    void* operator=(void*);   // 0x00000001433D8D80
};
void* sub_00000001433D9EE0(Object_1433DE4D0*, char, unsigned short*, int);   // 0x00000001433D9EE0
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
int size(void*);   // 0x00000001433FEE50
void* sub_0000000143427990(Object_143427990*, int);   // 0x0000000143427990
bool sub_00000001434420B0(void*, void*);   // 0x00000001434420B0

// 0x00000001434BB2A0
void sub_00000001434BB2A0(Object_1434BB2A0* pArg1)
{
    int nLocal1 = 0;
    for (; nLocal1 < size(pArg1->p10); ++nLocal1)
    {
        void* pLocal2 = pArg1->p10;
        Object_1434BB2A0_2* pLocal3 = (Object_1434BB2A0_2*)sub_0000000143427990((Object_143427990*)pLocal2, nLocal1);
        Object_1434BB2A0_1 tLocal4;
        sub_0000000140C5D660((Object_140C5D660*)(&tLocal4));
        Object_1434BB2A0_3* pLocal5 = (Object_1434BB2A0_3*)pLocal3->p08;
        if (pLocal5)
        {
            Object_1434BB2A0_4* pLocal6 = (Object_1434BB2A0_4*)pLocal5->p08;
            if (pLocal6 && pLocal6->n00 == 2)
            {
                ((UnicodeString_1433D8D80*)&tLocal4)->operator=(&pLocal6->n30);
            }
        }
        Object_1434BB2A0_5 tLocal8;
        bool nLocal7 = !(char)sub_00000001434420B0(&tLocal4, sub_00000001433D9EE0((Object_1433DE4D0*)(&tLocal8), 1, (unsigned short*)L"dictionary", 10));
        sub_00000001433DA3A0(&tLocal8);
        if (nLocal7)
        {
            pArg1->n08 |= 0x4000;
            sub_00000001433DA3A0(&tLocal4);
            return;
        }
        sub_00000001433DA3A0(&tLocal4);
    }
}
