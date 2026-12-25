// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_1432186F0)(void*, int, int, int, void*, void*, void*);
struct Object_1432186F0;
struct Object_1432186F0_1;
struct Object_1432186F0_2;
struct Object_1432186F0_3;
struct Object_1432186F0_4;
struct Object_1432186F0_4
{
    char _unk0x00[0x8C];
    int n8C;                                // 0x8C
};
struct Object_1432186F0_3
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
    short n04;                              // 0x04
    short n06;                              // 0x06
    unsigned short n08;                     // 0x08
    short n0A;                              // 0x0A
    short n0C;                              // 0x0C
    unsigned short n0E;                     // 0x0E
};
struct Object_1432186F0_2
{
    char _unk0x00[0x90];
    Fn_1432186F0 p90;                       // 0x90
};
struct Object_1432186F0_1
{
    char _unk0x00[0x8];
    Object_1432186F0* p08;                  // 0x08
    char _unk0x10[0x20];
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    int n44;                                // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
    char _unk0x50[0x10];
    int n60;                                // 0x60
    char _unk0x64[0x4];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x27];
    int n90;                                // 0x90
    int n94;                                // 0x94
    short n98;                              // 0x98
    short n9A;                              // 0x9A
};
struct Object_1432186F0
{
    char _unk0x00[0xA0];
    void* pA0;                              // 0xA0
    char _unk0xA8[0x228];
    Object_1432186F0_2* p2D0;               // 0x2D0
};

// 0x00000001432186F0
int sub_00000001432186F0(Object_1432186F0_4* pArg1, Object_1432186F0_1* pArg2, int nArg3, int nArg4)
{
    Object_1432186F0* pLocal1 = pArg2->p08;
    Object_1432186F0_2* pLocal2 = pLocal1->p2D0;
    void* pLocal3 = pLocal1->pA0;
    Object_1432186F0_3 tLocal4;
    int nLocal5 = pLocal2->p90(pLocal1, pArg1->n8C, nArg3, nArg4, pLocal3, &pArg2->n68, &tLocal4);
    if (nLocal5 == 0)
    {
        pArg2->n9A = 0;
        pArg2->n98 = 0;
        pArg2->n30 = tLocal4.n02 * 64;
        pArg2->n34 = tLocal4.n00 * 64;
        pArg2->n38 = tLocal4.n04 * 64;
        pArg2->n3C = tLocal4.n06 * 64;
        pArg2->n40 = tLocal4.n08 * 64;
        pArg2->n44 = tLocal4.n0A * 64;
        pArg2->n48 = tLocal4.n0C * 64;
        pArg2->n4C = tLocal4.n0E * 64;
        pArg2->n60 = 0x62697473;
        if (nArg4 & 0x10)
        {
            pArg2->n90 = tLocal4.n0A;
            pArg2->n94 = tLocal4.n0C;
        }
        else
        {
            pArg2->n90 = tLocal4.n04;
            pArg2->n94 = tLocal4.n06;
        }
    }
    return nLocal5;
}
