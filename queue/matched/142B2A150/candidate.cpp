// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B2A150;
struct Object_142B2A150
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
};

void* sub_0000000142B372D0(void*, void*, void*);   // 0x0000000142B372D0
void* sub_0000000142B56F10(void*);   // 0x0000000142B56F10
void* sub_0000000142B58210(void*);   // 0x0000000142B58210

// 0x0000000142B2A150
bool sub_0000000142B2A150(void* pArg1, void* pArg2, Object_142B2A150* pArg3)
{
    return sub_0000000142B372D0(sub_0000000142B56F10(&pArg3->nC0), sub_0000000142B58210(&pArg3->nC0), pArg2) != sub_0000000142B58210(&pArg3->nC0);
}
