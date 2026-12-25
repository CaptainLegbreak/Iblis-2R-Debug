// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143002300;
struct Object_143002300
{
    char _unk0x00[0x10];
    float f10;                              // 0x10
    float f14;                              // 0x14
    float f18;                              // 0x18
};

void* sub_0000000143002550(void*, void*, unsigned char);   // 0x0000000143002550
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143002300
void sub_0000000143002300(void* pArg1, void* pArg2, float fArg3, float fArg4)
{
    unsigned char nLocal1 = 1;
    Object_143002300* pLocal2 = (Object_143002300*)sub_0000000143002550(pArg1, pArg2, 1);
    if (pLocal2)
    {
        if (0.0f >= fArg4)
        {
            pLocal2->f10 = fArg3;
            pLocal2->f14 = fArg3;
            return;
        }
        pLocal2->f14 = fArg3;
        pLocal2->f18 = fArg4;
    }
}
