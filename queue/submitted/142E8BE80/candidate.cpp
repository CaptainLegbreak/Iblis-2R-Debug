// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E8BE80;
struct Object_142E8BE80
{
    float f00;                              // 0x00
    char _unk0x04[0xC];
    float f10;                              // 0x10
};

// 0x0000000142E8BE80
void sub_0000000142E8BE80(Object_142E8BE80* pArg1, float fArg2)
{
    pArg1->f00 = fArg2;
    pArg1->f10 = 0.0f;
}
