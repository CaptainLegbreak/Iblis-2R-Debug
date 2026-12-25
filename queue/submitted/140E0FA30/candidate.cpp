// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E0FA30;
struct Object_140E0FA30_1;
struct Object_140E0FA30_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    void* p18;                              // 0x18
};
struct Object_140E0FA30
{
    char _unk0x00[0x11];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x1];
    unsigned char n13;                      // 0x13
    unsigned char n14;                      // 0x14
    char _unk0x15[0x2DB];
    int n2F0;                               // 0x2F0
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
int sub_0000000140E08BE0(void*, void*, unsigned short);   // 0x0000000140E08BE0

// 0x0000000140E0FA30
void sub_0000000140E0FA30(Object_140E0FA30* pArg1, Object_140E0FA30_1* pArg2)
{
    Object_140E0FA30* pLocal1 = pArg1;
    void* pLocal2 = sub_0000000140BC9360(pArg2->p00, pArg2->p18);
    if (sub_00000001409A5180(pLocal2, pLocal1->n2F0, 0) || sub_00000001409A5180(pLocal2, pLocal1->n2F0, 15))
    {
        pLocal1->n13 = 5;
        return;
    }
    else if (sub_00000001409A5180(pLocal2, pLocal1->n2F0, 1) == 1)
    {
        pLocal1->n13 = 5;
        return;
    }
    else
    {
        if (sub_00000001409A5180(pLocal2, pLocal1->n2F0, 4) == 1)
        {
            pLocal1->n13 = 2;
            pLocal1->n14 = 3;
            return;
        }
        if (sub_00000001409A5180(pLocal2, pLocal1->n2F0, 3) == 1)
        {
            pLocal1->n13 = 1;
            pLocal1->n14 = 3;
            return;
        }
        if (sub_00000001409A5180(pLocal2, pLocal1->n2F0, 2) == 1)
        {
            pLocal1->n13 = 1;
            pLocal1->n14 = 2;
            return;
        }
        if (sub_0000000140E08BE0(pArg2->p18, pArg2->p00, 513) && !pLocal1->n14 && pLocal1->n11)
            pLocal1->n14 = 1;
    }
}
