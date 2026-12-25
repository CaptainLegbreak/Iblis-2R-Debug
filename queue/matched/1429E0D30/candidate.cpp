// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429E0D30;
struct Object_1429E0D30
{
    char _unk0x00[0x8];
    float f08;                              // 0x08
    float f0C;                              // 0x0C
    float f10;                              // 0x10
    float f14;                              // 0x14
};

void sub_00000001429E0C30(void*, unsigned char, int, int, int, int, int, int);   // 0x00000001429E0C30

// 0x00000001429E0D30
void sub_00000001429E0D30(Object_1429E0D30* pArg1)
{
    if (pArg1->f08 != pArg1->f10 || pArg1->f0C != pArg1->f14)
        sub_00000001429E0C30(pArg1, 2, (int)pArg1->f08, (int)pArg1->f0C, 0, 0, 0, 0);
}
