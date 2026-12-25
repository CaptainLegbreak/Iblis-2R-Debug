// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F3E850;
struct Object_140F3E850_1;
struct Object_140F3E850_2;
struct Object_140F3E850_2
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
struct Object_140F3E850_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    void* p18;                              // 0x18
};
struct Object_140F3E850
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x3];
    unsigned char n13;                      // 0x13
    unsigned char n14;                      // 0x14
    char _unk0x15[0xB];
    unsigned char n20;                      // 0x20
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void sub_0000000140DA0740(void*, int, int);   // 0x0000000140DA0740

// 0x0000000140F3E850
void sub_0000000140F3E850(Object_140F3E850* pArg1, Object_140F3E850_1* pArg2)
{
    Object_140F3E850* pLocal1 = pArg1;
    void* pLocal2 = sub_0000000140BC9360(pArg2->p00, pArg2->p18);
    if (sub_00000001409A5180(pLocal2, 22, 0) == 1 || sub_00000001409A5180(pLocal2, 22, 11) == 1 || sub_00000001409A5180(pLocal2, 23, 0) == 1)
    {
        sub_0000000140DA0740(pLocal1->p08, 22, 13);
        Object_140F3E850_2* pLocal3 = (Object_140F3E850_2*)(&pLocal1->n20);
        pLocal3->n0C = 2;
        return;
    }
    if (sub_00000001409A5180(pLocal2, 22, 9) == 1)
    {
        pLocal1->n14 = 5;
        pLocal1->n13 = 4;
        return;
    }
    if (sub_00000001409A5180(pLocal2, 22, 8) == 1)
    {
        pLocal1->n14 = 5;
        pLocal1->n13 = 3;
        return;
    }
    if (sub_00000001409A5180(pLocal2, 22, 7) == 1)
    {
        pLocal1->n14 = 5;
        pLocal1->n13 = 2;
        return;
    }
    if (sub_00000001409A5180(pLocal2, 22, 6) == 1)
    {
        pLocal1->n14 = 4;
        pLocal1->n13 = 4;
        return;
    }
    if (sub_00000001409A5180(pLocal2, 22, 5) == 1)
    {
        pLocal1->n14 = 4;
        pLocal1->n13 = 3;
        return;
    }
    if (sub_00000001409A5180(pLocal2, 22, 4) == 1)
    {
        pLocal1->n14 = 4;
        pLocal1->n13 = 2;
        return;
    }
    if (sub_00000001409A5180(pLocal2, 22, 3) == 1)
    {
        pLocal1->n14 = 2;
        pLocal1->n13 = 2;
        return;
    }
    if (sub_00000001409A5180(pLocal2, 22, 2) == 1)
    {
        pLocal1->n14 = 3;
        pLocal1->n13 = 2;
    }
}
