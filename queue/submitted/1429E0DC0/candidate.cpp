// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429E0DC0;
struct Object_1429E0DC0
{
    char _unk0x00[0x8];
    float f08;                              // 0x08
    float f0C;                              // 0x0C
    float f10;                              // 0x10
    float f14;                              // 0x14
};

void sub_00000001429E0C30(void*, unsigned char, int, int, int, int, int, int);   // 0x00000001429E0C30
void sub_00000001429E0D30(void*);   // 0x00000001429E0D30

// 0x00000001429E0DC0
void sub_00000001429E0DC0(Object_1429E0DC0* pArg1, float fArg2, float fArg3)
{
    sub_00000001429E0D30(pArg1);
    float fLocal1 = pArg1->f10 + fArg2;
    pArg1->f10 = fLocal1;
    pArg1->f08 = fLocal1;
    float fLocal2 = pArg1->f14 + fArg3;
    pArg1->f14 = fLocal2;
    pArg1->f0C = fLocal2;
    sub_00000001429E0C30(pArg1, 1, (int)pArg1->f10, (int)pArg1->f14, 0, 0, 0, 0);
}
