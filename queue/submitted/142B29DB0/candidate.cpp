// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B29DB0;
struct Object_142B29DB0
{
    char _unk0x00[0x8F8];
    unsigned char n8F8;                     // 0x8F8
};

void* sub_0000000142B37260(void*, void*, void*);   // 0x0000000142B37260
void* sub_0000000142B56E90(void*);   // 0x0000000142B56E90
void* sub_0000000142B58150(void*);   // 0x0000000142B58150

// 0x0000000142B29DB0
bool sub_0000000142B29DB0(void* pArg1, void* pArg2, Object_142B29DB0* pArg3)
{
    return sub_0000000142B37260(sub_0000000142B56E90(&pArg3->n8F8), sub_0000000142B58150(&pArg3->n8F8), pArg2) != sub_0000000142B58150(&pArg3->n8F8);
}
