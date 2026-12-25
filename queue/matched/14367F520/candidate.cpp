// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14367F520;
struct Object_14367F520
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0xC];
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    char _unk0x48[0x30];
    void* p78;                              // 0x78
};

void sub_0000000143682950(void*);   // 0x0000000143682950
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014367F520
int sub_000000014367F520(Object_14367F520* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    if (!pArg1)
        return 43;
    sub_0000000143682950(pArg1);
    if (pArg3)
    {
        pArg1->p28 = pArg3;
        pArg1->p30 = pArg4;
        pArg1->p38 = pArg5;
        pArg1->p40 = pArg6;
        pArg1->p78 = pArg2;
        pArg1->n18 = 3;
    }
    return 0;
}
