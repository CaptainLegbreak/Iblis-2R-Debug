// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B8E1B0;
struct Object_140B8E1B0_1;
struct Object_140B8E1B0_2;
struct Object_140B8E1B0_3;
struct Object_140B8E1B0_4;
struct Object_140B8E1B0
{
    char _unk0x00[0x48];
    void* p48;                          // 0x48
    char _unk0x50[0x18];
    unsigned char n68;                  // 0x68
};
struct Object_140B8E1B0_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B8E1B0_2
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                  // 0x78
};
struct Object_140B8E1B0_3
{
    long long _unk0x00[10];
};
struct Object_140B8E1B0_4
{
    unsigned char n00;                  // 0x00
};

void sub_0000000140B815D0(void*, int, int, void*, int);   // 0x0000000140B815D0
int sub_0000000140B8DC80(void*);   // 0x0000000140B8DC80
void sub_0000000140B8DD00(void*, void*, int, int);   // 0x0000000140B8DD00
void sub_0000000140B8DE00(void*, void**, int, int);   // 0x0000000140B8DE00

extern unsigned char g_0000000145D01010[];   // 0x0000000145D01010

// 0x0000000140B8E1B0
void sub_0000000140B8E1B0(Object_140B8E1B0* pArg1)
{
    void* pLocal1 = pArg1->p48;
    Object_140B8E1B0_2* pLocal2 = (Object_140B8E1B0_2*)pLocal1;
    Object_140B8E1B0_1* pLocal3 = (Object_140B8E1B0_1*)(&pArg1->n68);
    int nLocal4 = 1;
    for (; nLocal4 <= pLocal3->n08 + 1; ++nLocal4)
    {
        int nLocal5 = pLocal3->n0C + 1;
        Object_140B8E1B0_3 tLocal6;
        sub_0000000140B8DE00(&pLocal2->n78, (void**)(&tLocal6), nLocal4, nLocal5);
        for (; nLocal5 >= 1; --nLocal5)
        {
            int nLocal7 = sub_0000000140B8DC80(&tLocal6);
            int nLocal8;
            if (nLocal7)
            {
                nLocal8 = g_0000000145D01010[nLocal7];
            }
            else
            {
                nLocal8 = 0;
            }
            unsigned char nLocal9 = *(unsigned char*)((char*)&nLocal8 + 0);
            if (nLocal9)
            {
                void* pLocal10 = (void*)((long long)(nLocal9 << 8) | 2 | 128);
                sub_0000000140B815D0(&((Object_140B8E1B0_4*)(&pLocal2->n50))->n00, nLocal4 - 1, nLocal5 - 1, pLocal10, 3);
            }
            if (nLocal5 > 1)
            {
                sub_0000000140B8DD00(&pLocal2->n78, &tLocal6, nLocal4, nLocal5 - 1);
            }
        }
    }
}
