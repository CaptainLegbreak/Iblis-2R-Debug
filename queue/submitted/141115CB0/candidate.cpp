// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141115CB0;
struct Object_141115CB0
{
    char _unk0x00[0x8];
    float f08;                              // 0x08
};

// 0x0000000141115CB0
float sub_0000000141115CB0(Object_141115CB0** pArg1, float* pArg2)
{
    return *pArg2 - (*pArg1)->f08;
}
