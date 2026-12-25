// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429C0DE0;
struct Object_1429C0DE0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    float f08;                              // 0x08
};

// 0x00000001429C0DE0
void* sub_00000001429C0DE0(Object_1429C0DE0* pArg1, int nArg2, float fArg3)
{
    pArg1->n00 = nArg2;
    pArg1->f08 = fArg3;
    return pArg1;
}
