// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E6DB50;
struct Object_142E6DB50
{
    char _unk0x00[0x148];
    float f148;                             // 0x148
    float f14C;                             // 0x14C
    float f150;                             // 0x150
    float f154;                             // 0x154
    char _unk0x158[0x18];
    unsigned char n170;                     // 0x170
};

// 0x0000000142E6DB50
void sub_0000000142E6DB50(Object_142E6DB50* pArg1, float fArg2, float fArg3, int nArg4, int nArg5)
{
    pArg1->f148 = fArg2;
    pArg1->f14C = fArg3;
    pArg1->f150 = (float)(unsigned int)nArg4;
    pArg1->f154 = (float)(unsigned int)nArg5;
    pArg1->n170 = 1;
}
