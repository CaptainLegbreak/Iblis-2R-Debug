// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14341C4A0;
struct Object_14341C4A0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    long long n10;                          // 0x10
    char _unk0x18[0x4];
    int n1C;                                // 0x1C
    char _unk0x20[0xC];
    int n2C;                                // 0x2C
    char _unk0x30[0x18];
    unsigned short* p48;                    // 0x48
    char _unk0x50[0x20];
    long long n70;                          // 0x70
};

// 0x000000014341C4A0
void* sub_000000014341C4A0(Object_14341C4A0* pArg1)
{
    if (pArg1->n70 < 0)
    {
        unsigned short* pLocal1 = pArg1->p48;
        for (;;)
        {
            if (!pLocal1[pArg1->n10])
                break;
            ++pArg1->n10;
        }
        pArg1->n70 = pArg1->n10;
        pArg1->n2C = (int)pArg1->n10;
        pArg1->n1C = pArg1->n2C;
        pArg1->n08 &= -3;
    }
    return (void*)pArg1->n70;
}
