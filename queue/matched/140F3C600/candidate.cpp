// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F3C600;
struct Object_140F3C600_1;
struct Object_140F3C600_2;
struct Object_140F3C600_2
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    void* p18;                              // 0x18
};
struct Object_140F3C600_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
};
struct Object_140F3C600
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x1];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x1];
    unsigned char n13;                      // 0x13
    unsigned char n14;                      // 0x14
    char _unk0x15[0xB];
    unsigned char n20;                      // 0x20
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void sub_0000000140DA0740(void*, int, int);   // 0x0000000140DA0740

// 0x0000000140F3C600
void sub_0000000140F3C600(Object_140F3C600* pArg1, Object_140F3C600_2* pArg2)
{
    Object_140F3C600* pLocal1 = pArg1;
    Object_140F3C600_1* pLocal2 = (Object_140F3C600_1*)(&pLocal1->n20);
    void* pLocal3 = sub_0000000140BC9360(pArg2->p00, pArg2->p18);
    if (sub_00000001409A5180(pLocal3, 18, 0))
        pLocal2->n0C = 1;
    if (sub_00000001409A5180(pLocal3, 21, 0) == 1 || sub_00000001409A5180(pLocal3, 21, 4) == 1)
    {
        sub_0000000140DA0740(pLocal1->p08, 21, 13);
        pLocal1->n11 = 0;
        return;
    }
    pLocal2->n08 = sub_00000001409A5180(pLocal3, 17, 0);
    if (sub_00000001409A5180(pLocal3, 21, 2))
    {
        if (sub_00000001409A5180(pLocal3, 21, 3))
        {
            if (pLocal2->n08 != 0)
            {
                pLocal1->n14 = 4;
                pLocal1->n13 = 3;
            }
            else
            {
                pLocal1->n14 = 5;
                pLocal1->n13 = 3;
            }
        }
        else if (pLocal2->n08 != 0)
        {
            pLocal1->n14 = 2;
            pLocal1->n13 = 2;
        }
        else
        {
            pLocal1->n14 = 3;
            pLocal1->n13 = 2;
        }
        return;
    }
    if (sub_00000001409A5180(pLocal3, 21, 3))
    {
        if (pLocal2->n08 != 0)
        {
            pLocal1->n14 = 4;
            pLocal1->n13 = 3;
            return;
        }
        pLocal1->n14 = 5;
        pLocal1->n13 = 3;
    }
}
