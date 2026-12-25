// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14392B690;
struct Object_14392B690
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void* sub_0000000143929630(void*, void*, void*);   // 0x0000000143929630

// 0x000000014392B690
void* sub_000000014392B690(Object_14392B690* pArg1, void* pArg2)
{
    return sub_0000000143929630(pArg1, pArg1->p08, pArg2);
}
