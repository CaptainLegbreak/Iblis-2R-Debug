// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FCFB90;
struct Object_142FCFB90
{
    char _unk0x00[0x1B8];
    unsigned char n1B8;                     // 0x1B8
};

void* sub_0000000140BC8B50(void*, void*);   // 0x0000000140BC8B50

// 0x0000000142FCFB90
void* sub_0000000142FCFB90(Object_142FCFB90* pArg1, void* pArg2)
{
    return sub_0000000140BC8B50(&pArg1->n1B8, pArg2);
}
