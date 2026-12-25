// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B2A560;
struct Object_142B2A560
{
    char _unk0x00[0x8D8];
    unsigned char n8D8;                     // 0x8D8
};

void* sub_0000000142B373B0(void*, void*, void*);   // 0x0000000142B373B0
void* sub_0000000142B56F90(void*);   // 0x0000000142B56F90
void* sub_0000000142B582D0(void*);   // 0x0000000142B582D0

// 0x0000000142B2A560
bool sub_0000000142B2A560(void* pArg1, void* pArg2, Object_142B2A560* pArg3)
{
    return sub_0000000142B373B0(sub_0000000142B56F90(&pArg3->n8D8), sub_0000000142B582D0(&pArg3->n8D8), pArg2) != sub_0000000142B582D0(&pArg3->n8D8);
}
