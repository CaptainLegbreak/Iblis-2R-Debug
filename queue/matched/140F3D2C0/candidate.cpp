// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F3D2C0;
struct Object_140F3D2C0
{
    char _unk0x00[0x11];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x1];
    unsigned char n13;                      // 0x13
    char _unk0x14[0x18];
    unsigned char n2C;                      // 0x2C
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180

// 0x0000000140F3D2C0
unsigned char sub_0000000140F3D2C0(Object_140F3D2C0* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned char* pArg5)
{
    if (!sub_00000001409A5180(pArg4, 15, 0))
    {
        *pArg5 = 0;
        return 1;
    }
    *pArg5 = pArg1->n13;
    if (sub_00000001409A5180(pArg4, 21, 0))
    {
        if (sub_00000001409A5180(pArg4, 21, 13))
            *pArg5 = 13;
        else
            *pArg5 = 11;
        return 1;
    }
    if (sub_00000001409A5180(pArg4, 21, 4))
    {
        if (!pArg1->n2C)
            *pArg5 = 4;
        else
            *pArg5 = 13;
    }
    if (!pArg1->n11)
        *pArg5 = 0;
    return 1;
}
