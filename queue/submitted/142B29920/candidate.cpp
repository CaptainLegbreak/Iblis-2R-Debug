// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B29920;
struct Object_142B29920
{
    char _unk0x00[0xB48];
    unsigned char nB48;                     // 0xB48
};

void* sub_0000000142B37180(void*, void*, void*);   // 0x0000000142B37180
void* sub_0000000142B56E10(void*);   // 0x0000000142B56E10
void* sub_0000000142B58090(void*);   // 0x0000000142B58090

// 0x0000000142B29920
bool sub_0000000142B29920(void* pArg1, void* pArg2, Object_142B29920* pArg3)
{
    return sub_0000000142B37180(sub_0000000142B56E10(&pArg3->nB48), sub_0000000142B58090(&pArg3->nB48), pArg2) != sub_0000000142B58090(&pArg3->nB48);
}
