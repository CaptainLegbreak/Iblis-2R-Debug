// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429E0F40;
struct Object_1429E0F40
{
    char _unk0x00[0x10];
    float f10;                              // 0x10
    float f14;                              // 0x14
};

void sub_00000001429E0C30(void*, unsigned char, int, int, int, int, int, int);   // 0x00000001429E0C30

// 0x00000001429E0F40
void sub_00000001429E0F40(Object_1429E0F40* pArg1, float fArg2, float fArg3, float fArg4, float fArg5, float fArg6, float fArg7)
{
    float fLocal1 = pArg1->f10 + fArg2;
    float fLocal2 = pArg1->f14 + fArg3;
    float fLocal3 = fLocal1 + fArg4;
    float fLocal4 = fLocal2 + fArg5;
    pArg1->f10 = fLocal3 + fArg6;
    pArg1->f14 = fLocal4 + fArg7;
    sub_00000001429E0C30(pArg1, 4, (int)pArg1->f10, (int)pArg1->f14, (int)fLocal1, (int)fLocal2, (int)fLocal3, (int)fLocal4);
}
