// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145134970;
struct Object_145134970
{
    void* _unk0x00[2];
};

void* sub_00000001450D3680(void*, void*);   // 0x00000001450D3680
void* sub_00000001451386C0(void*, int);   // 0x00000001451386C0

// 0x0000000145134970
void* sub_0000000145134970(void* pArg1, int* pArg2)
{
    Object_145134970 tLocal1;
    return sub_00000001450D3680(pArg1, sub_00000001451386C0(&tLocal1, *pArg2));
}
