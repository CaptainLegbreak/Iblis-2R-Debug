// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429E0EA0;
struct Object_1429E0EA0
{
    char _unk0x00[0x10];
    float f10;                              // 0x10
    float f14;                              // 0x14
};

void sub_00000001429E0C30(void*, unsigned char, int, int, int, int, int, int);   // 0x00000001429E0C30

// 0x00000001429E0EA0
void sub_00000001429E0EA0(Object_1429E0EA0* pArg1, float fArg2, float fArg3)
{
    pArg1->f10 += fArg2;
    pArg1->f14 += fArg3;
    sub_00000001429E0C30(pArg1, 2, (int)pArg1->f10, (int)pArg1->f14, 0, 0, 0, 0);
}
