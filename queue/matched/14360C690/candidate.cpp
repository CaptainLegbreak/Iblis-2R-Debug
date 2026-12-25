// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14360C690;
struct Object_14360C690
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
    int n30;                                // 0x30
};

void* sub_000000014360C610(void*);   // 0x000000014360C610

// 0x000000014360C690
void* sub_000000014360C690(Object_14360C690* pArg1)
{
    sub_000000014360C610(pArg1);
    pArg1->p28 = nullptr;
    pArg1->n30 = 0;
    return pArg1;
}
