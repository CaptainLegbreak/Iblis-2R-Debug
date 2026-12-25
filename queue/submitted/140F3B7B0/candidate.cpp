// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F3B7B0;
struct Object_140F3B7B0
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
    char _unk0x15[0x17];
    unsigned char n2C;                      // 0x2C
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140F3B7B0
unsigned char sub_0000000140F3B7B0(Object_140F3B7B0* pArg1, short nArg2, void* pArg3, void* pArg4)
{
    if (!sub_00000001409A5180(pArg4, 21, 0))
    {
        if (nArg2 == 255 && pArg1->n14 == 1)
            return 1;
        if (nArg2 == 245 && sub_00000001409A5180(pArg4, 21, 4) && !pArg1->n2C)
            return 1;
    }
    return 0;
}
