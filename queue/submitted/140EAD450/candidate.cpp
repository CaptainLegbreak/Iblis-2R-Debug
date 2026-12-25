// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140EAD450;
struct Object_140EAD450_1;
struct Object_140EAD450_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    void* p18;                              // 0x18
};
struct Object_140EAD450
{
    char _unk0x00[0x13];
    unsigned char n13;                      // 0x13
    unsigned char n14;                      // 0x14
    char _unk0x15[0x17];
    unsigned char n2C;                      // 0x2C
    unsigned char n2D;                      // 0x2D
    char _unk0x2E[0x2F];
    unsigned char n5D;                      // 0x5D
    char _unk0x5E[0x292];
    int n2F0;                               // 0x2F0
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void sub_00000001409A52B0(void*, int, int);   // 0x00000001409A52B0
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360

// 0x0000000140EAD450
void sub_0000000140EAD450(Object_140EAD450* pArg1, Object_140EAD450_1* pArg2)
{
    Object_140EAD450* pLocal1 = pArg1;
    void* pLocal2 = sub_0000000140BC9360(pArg2->p00, pArg2->p18);
    sub_00000001409A52B0(pLocal2, 10, 9);
    if (sub_00000001409A5180(pLocal2, 10, 0))
    {
        pLocal1->n2C = 1;
        pLocal1->n2D = 1;
    }
    if (sub_00000001409A5180(pLocal2, pLocal1->n2F0, 0) || sub_00000001409A5180(pLocal2, pLocal1->n2F0, 15))
    {
        pLocal1->n5D = 1;
        return;
    }
    if (sub_00000001409A5180(pLocal2, 14, 2) == 1)
    {
        pLocal1->n13 = 1;
        pLocal1->n14 = 2;
        return;
    }
    if (sub_00000001409A5180(pLocal2, 14, 3) == 1)
    {
        pLocal1->n13 = 5;
        pLocal1->n14 = 5;
        return;
    }
    if (sub_00000001409A5180(pLocal2, 14, 4) == 1)
    {
        pLocal1->n13 = 6;
        pLocal1->n14 = 5;
    }
}
