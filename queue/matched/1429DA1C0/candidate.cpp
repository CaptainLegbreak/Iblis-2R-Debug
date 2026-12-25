// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429DA1C0;
struct Object_1429DA1C0_1;
struct Object_1429DA1C0_1
{
    char _unk0x00[0x14];
    float f14;                              // 0x14
    char _unk0x18[0x30];
    void* p48;                              // 0x48
    Object_1429DA1C0* p50;                  // 0x50
    short n58;                              // 0x58
    char _unk0x5A[0xA];
    float f64;                              // 0x64
    float f68;                              // 0x68
};
struct Object_1429DA1C0
{
    char _unk0x00[0x14];
    float f14;                              // 0x14
    char _unk0x18[0x30];
    unsigned char n48;                      // 0x48
};

void sub_00000001429D57B0(void*);   // 0x00000001429D57B0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001429DA1C0
void sub_00000001429DA1C0(void* pArg1, Object_1429DA1C0_1* pArg2, Object_1429DA1C0* pArg3, float fArg4, float fArg5)
{
    if (!pArg3->n48)
    {
        sub_00000001429D57B0(pArg2);
        pArg2->f14 = pArg3->f14;
        pArg2->p50 = pArg3;
        pArg2->p48 = pArg1;
        pArg2->f64 = fArg4;
        pArg2->f68 = fArg5;
    }
    ++pArg2->n58;
}
