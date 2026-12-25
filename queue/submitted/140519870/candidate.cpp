// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140519870;
struct Object_140519870
{
    void* _unk0x00[2];
};

void* sub_0000000140512E70(void*, void*, int);   // 0x0000000140512E70
bool sub_00000001405198F0(void*, void*);   // 0x00000001405198F0

// 0x0000000140519870
bool sub_0000000140519870(void* pArg1, int nArg2)
{
    Object_140519870 tLocal1;
    return sub_00000001405198F0(pArg1, sub_0000000140512E70(pArg1, &tLocal1, nArg2));
}
