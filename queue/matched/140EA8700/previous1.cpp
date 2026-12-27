// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140EA8700;
struct Object_140EA8700_1;
struct Object_140EA8700_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    void* p18;                              // 0x18
};
struct Object_140EA8700
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x3];
    unsigned char n13;                      // 0x13
    unsigned char n14;                      // 0x14
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void sub_0000000140DA0740(void*, int, int);   // 0x0000000140DA0740
void sub_0000000140EA8670(void*, void*);   // 0x0000000140EA8670

// 0x0000000140EA8700
void sub_0000000140EA8700(Object_140EA8700* pArg1, Object_140EA8700_1* pArg2)
{
    Object_140EA8700* pLocal1 = pArg1;
    void* pLocal2 = sub_0000000140BC9360(pArg2->p00, pArg2->p18);
    if (sub_00000001409A5180(pLocal2, 11, 0) == 1 || sub_00000001409A5180(pLocal2, 11, 1) == 1)
    {
        sub_0000000140DA0740(pLocal1->p08, 11, 13);
        return;
    }
    if (sub_00000001409A5180(pLocal2, 11, 2) == 1)
    {
        sub_0000000140EA8670(pLocal1, pArg2->p18);
        if (sub_00000001409A5180(pLocal2, 11, 4))
        {
            pLocal1->n13 = 2;
            pLocal1->n14 = 3;
            return;
        }
        if (sub_00000001409A5180(pLocal2, 11, 3))
        {
            pLocal1->n13 = 2;
            pLocal1->n14 = 2;
            return;
        }
        pLocal1->n13 = 1;
        pLocal1->n14 = 1;
    }
}
