// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F1CDF0;
struct Object_140F1CDF0_1;
struct Object_140F1CDF0_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    void* p18;                              // 0x18
};
struct Object_140F1CDF0
{
    char _unk0x00[0x13];
    unsigned char n13;                      // 0x13
    unsigned char n14;                      // 0x14
    char _unk0x15[0x2DB];
    int n2F0;                               // 0x2F0
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360

// 0x0000000140F1CDF0
void sub_0000000140F1CDF0(Object_140F1CDF0* pArg1, Object_140F1CDF0_1* pArg2)
{
    Object_140F1CDF0* pLocal1 = pArg1;
    void* pLocal2 = sub_0000000140BC9360(pArg2->p00, pArg2->p18);
    if (sub_00000001409A5180(pLocal2, pLocal1->n2F0, 0) || sub_00000001409A5180(pLocal2, pLocal1->n2F0, 15))
        return;
    if (sub_00000001409A5180(pLocal2, 5, 4) == 1)
    {
        pLocal1->n13 = 1;
        pLocal1->n14 = 3;
        return;
    }
    if (sub_00000001409A5180(pLocal2, 5, 6) == 1)
    {
        pLocal1->n13 = 4;
        pLocal1->n14 = 3;
        return;
    }
    if (sub_00000001409A5180(pLocal2, 5, 5) == 1)
    {
        pLocal1->n13 = 3;
        pLocal1->n14 = 2;
        return;
    }
    if (sub_00000001409A5180(pLocal2, 5, 3) == 1)
    {
        pLocal1->n13 = 1;
        pLocal1->n14 = 3;
        return;
    }
    if (sub_00000001409A5180(pLocal2, 5, 2) == 1)
    {
        pLocal1->n13 = 1;
        pLocal1->n14 = 2;
    }
}
