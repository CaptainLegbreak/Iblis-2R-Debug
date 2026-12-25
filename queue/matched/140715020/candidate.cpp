// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140715020;
struct Object_140715020_1;
struct Object_140715020_2;
struct Object_140715020_3;
struct Object_1407155A0;
struct Object_140715020_3
{
    char _unk0x00[0x6];
    unsigned short n06;                     // 0x06
    char _unk0x08[0xC];
    int n14;                                // 0x14
};
struct Object_140715020_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0xC];
    void* p20;                              // 0x20
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    Object_140715020_1* p30;                // 0x30
};
struct Object_140715020_1
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
};
struct Object_140715020
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    Object_140715020_3* p20;                // 0x20
};
struct Object_1407155A0
{
    char _unk0x00[0x1B0];
};

int sub_0000000140491050(void*, int, int);   // 0x0000000140491050
void sub_0000000140491950(int, int, int, int);   // 0x0000000140491950
void sub_0000000140491BB0(int, int, int, int);   // 0x0000000140491BB0
void sub_00000001407154F0(void*, void*, int, int);   // 0x00000001407154F0
void sub_00000001407155A0(Object_1407155A0*, int, int, int, int);   // 0x00000001407155A0
void sub_0000000140715710(void*, int, int, int, int, int, int, int);   // 0x0000000140715710
void sub_0000000140715940(void*, int, int, int, int, int);   // 0x0000000140715940
void sub_0000000140715B10(void*, int, int, int, int, int);   // 0x0000000140715B10
int sub_0000000140715F30(void*, int, int);   // 0x0000000140715F30
void sub_000000014142AEC0(void*, void*, int, int, int, int, unsigned char, int, int);   // 0x000000014142AEC0

// 0x0000000140715020
void sub_0000000140715020(Object_140715020_2* pArg1, Object_140715020* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7)
{
    if (pArg2->n18 & 0x408)
        return;
    if (!sub_0000000140715F30(&pArg1->p30->n14, nArg4, nArg5))
        return;
    Object_140715020_3* pLocal1 = pArg2->p20;
    if (pLocal1->n14 != 0)
        return;
    Object_1407155A0 tLocal2;
    if (pArg1->n04 != 0)
    {
        if (pLocal1->n06 & 0x100)
            sub_0000000140715940(&tLocal2, nArg6, nArg7, 0, pArg1->n28, pArg1->n00);
        else
            sub_0000000140715B10(&tLocal2, nArg6, nArg7, 0, pArg1->n28, pArg1->n00);
    }
    else if (pLocal1->n06 & 0x100)
        sub_00000001407155A0(&tLocal2, nArg4, nArg5, pArg1->n28, pArg1->n00);
    else
        sub_0000000140715710(&tLocal2, nArg4, nArg5, nArg6, nArg7, 0, pArg1->n28, pArg1->n00);
    sub_000000014142AEC0(pArg2->p20, &tLocal2, nArg4, nArg5, nArg6, nArg7, 255, pArg1->n28, nArg3);
    if (pLocal1->n06 & 2)
    {
        int nLocal3 = sub_0000000140491050(pArg1->p20, 0, 1000);
        int nLocal4 = nArg6 << 16;
        int nLocal5 = nArg7 << 16;
        if (pArg1->n08 != 0 && nLocal3 < pArg1->n10)
            sub_0000000140491950(nArg4, nArg5, nLocal4, nLocal5);
        if (pArg1->n0C != 0 && nLocal3 < 100)
            sub_0000000140491BB0(nArg4, nArg5, nLocal4, nLocal5);
    }
    sub_00000001407154F0(pArg1, pArg2, nArg6, nArg7);
}
