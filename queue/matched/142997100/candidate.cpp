// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142997100;
struct Object_142997100
{
    char _unk0x00[0x10];
    float f10;                              // 0x10
    char _unk0x14[0x40];
    float f54;                              // 0x54
    char _unk0x58[0x78];
    float fD0;                              // 0xD0
    char _unk0xD4[0x14];
    float fE8;                              // 0xE8
};

void* sub_000000014298C300();   // 0x000000014298C300
float sub_00000001429A04D0(float, float);   // 0x00000001429A04D0

// 0x0000000142997100
void sub_0000000142997100(float fArg1)
{
    Object_142997100* pLocal1 = (Object_142997100*)sub_000000014298C300();
    pLocal1->fD0 = pLocal1->f10 - pLocal1->f54 + fArg1;
    pLocal1->fE8 = sub_00000001429A04D0(pLocal1->fE8, pLocal1->fD0);
}
