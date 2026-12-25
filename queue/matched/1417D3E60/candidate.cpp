// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417D3E60;
struct Object_1417D3E60
{
    char _unk0x00[0x30];
    float f30;                              // 0x30
};

// 0x00000001417D3E60
bool sub_00000001417D3E60(void* pArg1, int nArg2, float* pArg3, Object_1417D3E60* pArg4)
{
    pArg4->f30 = *pArg3;
    return true;
}
