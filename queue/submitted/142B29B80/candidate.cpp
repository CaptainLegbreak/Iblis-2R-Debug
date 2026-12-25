// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B29B80;
struct Object_142B29B80
{
    char _unk0x00[0xB28];
    unsigned char nB28;                     // 0xB28
};

void* sub_0000000142B371F0(void*, void*, void*);   // 0x0000000142B371F0
void* sub_0000000142B56E50(void*);   // 0x0000000142B56E50
void* sub_0000000142B580F0(void*);   // 0x0000000142B580F0

// 0x0000000142B29B80
bool sub_0000000142B29B80(void* pArg1, void* pArg2, Object_142B29B80* pArg3)
{
    return sub_0000000142B371F0(sub_0000000142B56E50(&pArg3->nB28), sub_0000000142B580F0(&pArg3->nB28), pArg2) != sub_0000000142B580F0(&pArg3->nB28);
}
