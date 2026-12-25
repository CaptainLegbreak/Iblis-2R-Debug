// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14392B6D0;
struct Object_14392B6D0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void* sub_0000000143929710(void*, void*, void*);   // 0x0000000143929710
void* sub_0000000143929C00(void*);   // 0x0000000143929C00

// 0x000000014392B6D0
void* sub_000000014392B6D0(Object_14392B6D0* pArg1, void* pArg2)
{
    return sub_0000000143929710(pArg1, pArg1->p08, sub_0000000143929C00(pArg2));
}
