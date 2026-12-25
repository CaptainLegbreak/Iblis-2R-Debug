// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DF2A70;
struct Object_142DF2A70
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140352180(void*);   // 0x0000000140352180
bool sub_0000000142DEA950(void*, void*);   // 0x0000000142DEA950
void* sub_0000000142DFED90(void*);   // 0x0000000142DFED90

// 0x0000000142DF2A70
bool sub_0000000142DF2A70(Object_142DF2A70* pArg1, void* pArg2)
{
    void* pLocal1 = *(void**)sub_0000000142DFED90(&pArg1->n08);
    return sub_0000000142DEA950(&pLocal1, *(void**)sub_0000000140352180(pArg2));
}
