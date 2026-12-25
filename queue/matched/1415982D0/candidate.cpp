// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415982D0;
struct Object_1415982D0
{
    void* _unk0x00[2];
};

void* sub_000000014041E320(void*, void*, void*);   // 0x000000014041E320
void* sub_0000000140600DA0(void*, int, int, int, int);   // 0x0000000140600DA0

// 0x00000001415982D0
void* sub_00000001415982D0(void* pArg1, void* pArg2, int nArg3)
{
    Object_1415982D0 tLocal1;
    sub_0000000140600DA0(&tLocal1, nArg3, nArg3, nArg3, nArg3);
    sub_000000014041E320(pArg1, pArg2, &tLocal1);
    return pArg1;
}
