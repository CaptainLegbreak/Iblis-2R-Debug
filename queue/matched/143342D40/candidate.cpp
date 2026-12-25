// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143342D40;
struct Object_143342D40_1;
struct Object_143342D40_2;
struct Object_143342D40_3;
struct Object_143342D40_4;
struct Object_143342D40_5;
struct Object_143342D40_6;
struct Object_143342D40_7;
struct Object_143342D40
{
    unsigned long long n00;             // 0x00
    Object_143342D40_3* p08;            // 0x08
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
    unsigned int n28;                   // 0x28
    int _unk0x2C;
};
struct Object_143342D40_6
{
    long long _unk0x00[2];
};
struct Object_143342D40_1
{
    char _unk0x00[0x1800];
    void* p1800;                        // 0x1800
    char _unk0x1808[0x8];
    unsigned int n1810;                 // 0x1810
    char _unk0x1814[0x4];
    Object_143342D40_6 a1818[1];
};
struct Object_143342D40_2
{
    long long _unk0x00[3];
};
struct Object_143342D40_3
{
    char _unk0x00[0x10];
    unsigned int n10;                   // 0x10
};
struct Object_143342D40_4
{
    long long _unk0x00[3];
};
struct Object_143342D40_5
{
    long long _unk0x00[2];
};
struct Object_143342D40_7
{
    long long _unk0x00[2];
};

void* sub_00000001432FA6A0(void*);   // 0x00000001432FA6A0
bool sub_0000000143323680(void*, void*);   // 0x0000000143323680

// 0x0000000143342D40
void sub_0000000143342D40(Object_143342D40_1* pArg1, unsigned int nArg2, unsigned int nArg3, void* pArg4)
{
    unsigned int nLocal1 = nArg2 + nArg3 - 1;
    Object_143342D40 tLocal2;
    tLocal2.n00 = (unsigned long long)pArg1->n1810;
    for (; tLocal2.n00 > 0; --tLocal2.n00)
    {
        tLocal2.p08 = (Object_143342D40_3*)((Object_143342D40_2*)pArg1->p1800 + ((tLocal2.n00 - 1)));
        if (tLocal2.p08->n10 >= nArg2 && tLocal2.p08->n10 <= nLocal1)
        {
            *(Object_143342D40_4*)tLocal2.p08 = *(Object_143342D40_4*)((Object_143342D40_2*)pArg1->p1800 + (pArg1->n1810 - 1));
            --pArg1->n1810;
        }
    }
    unsigned int nLocal3 = 0;
    for (; nLocal3 < nArg3; ++nLocal3)
    {
        unsigned int nLocal4 = nArg2 + nLocal3;
        tLocal2.p10 = sub_00000001432FA6A0(&((Object_143342D40_5*)pArg4)[nLocal3]);
        if (sub_0000000143323680(&pArg1->a1818[nLocal4], tLocal2.p10))
        {
            *(Object_143342D40_7*)(&tLocal2.n18) = *(Object_143342D40_7*)tLocal2.p10;
            tLocal2.n28 = nLocal4;
            *(Object_143342D40_4*)((Object_143342D40_2*)pArg1->p1800 + pArg1->n1810) = *(Object_143342D40_4*)(&tLocal2.n18);
            ++pArg1->n1810;
        }
    }
}
