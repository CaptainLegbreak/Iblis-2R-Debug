// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142BC1500;
struct Object_142BC1500
{
    char _unk0x00[0xC];
};

void* sub_0000000142C36D90(void*);   // 0x0000000142C36D90

// 0x0000000142BC1500
void* sub_0000000142BC1500(Object_142BC1500* pArg1, void* pArg2)
{
    *pArg1 = *(Object_142BC1500*)sub_0000000142C36D90(pArg2);
    return pArg1;
}
