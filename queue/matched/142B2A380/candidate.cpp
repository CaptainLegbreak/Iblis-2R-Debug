// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B2A380;
struct Object_142B2A380
{
    char _unk0x00[0xE98];
    unsigned char nE98;                     // 0xE98
};

void* sub_0000000142B37340(void*, void*, void*);   // 0x0000000142B37340
void* sub_0000000142B56F50(void*);   // 0x0000000142B56F50
void* sub_0000000142B58270(void*);   // 0x0000000142B58270

// 0x0000000142B2A380
bool sub_0000000142B2A380(void* pArg1, void* pArg2, Object_142B2A380* pArg3)
{
    return sub_0000000142B37340(sub_0000000142B56F50(&pArg3->nE98), sub_0000000142B58270(&pArg3->nE98), pArg2) != sub_0000000142B58270(&pArg3->nE98);
}
