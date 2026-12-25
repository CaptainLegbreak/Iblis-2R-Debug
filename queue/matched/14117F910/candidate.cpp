// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14117F910;
struct Object_14117F910
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};

void* sub_0000000140344420(void*);   // 0x0000000140344420
void* sub_0000000140600BA0(void*);   // 0x0000000140600BA0

// 0x000000014117F910
void* sub_000000014117F910(Object_14117F910* pArg1, void* pArg2, void* pArg3)
{
    pArg1->n00 = *(int*)sub_0000000140344420(pArg2);
    pArg1->p08 = *(void**)sub_0000000140600BA0(pArg3);
    return pArg1;
}
