// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B29740;
struct Object_142B29740
{
    char _unk0x00[0xC60];
    unsigned char nC60;                     // 0xC60
};

void* sub_0000000142B37110(void*, void*, void*);   // 0x0000000142B37110
void* sub_0000000142B56DD0(void*);   // 0x0000000142B56DD0
void* sub_0000000142B58030(void*);   // 0x0000000142B58030

// 0x0000000142B29740
bool sub_0000000142B29740(void* pArg1, void* pArg2, Object_142B29740* pArg3)
{
    return sub_0000000142B37110(sub_0000000142B56DD0(&pArg3->nC60), sub_0000000142B58030(&pArg3->nC60), pArg2) != sub_0000000142B58030(&pArg3->nC60);
}
