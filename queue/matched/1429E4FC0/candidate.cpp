// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429E4FC0;
struct Object_1429E4FC0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

// 0x00000001429E4FC0
void sub_00000001429E4FC0(Object_1429E4FC0* pArg1, int nArg2, float fArg3, float fArg4)
{
    if (!pArg1)
        return;
    pArg1[nArg2].f00 = fArg3;
    pArg1[nArg2].f04 = fArg4;
}
