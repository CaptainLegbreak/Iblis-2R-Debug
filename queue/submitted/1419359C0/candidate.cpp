// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419359C0;
struct Object_1419359C0
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
    int n38;                                // 0x38
};

void sub_0000000141814EA0(void*, void*, int);   // 0x0000000141814EA0
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014378F6B0(void*);   // 0x000000014378F6B0
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014378F730(void*);   // 0x000000014378F730
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001419359C0
void sub_00000001419359C0(void* pArg1, void* pArg2, Object_1419359C0* pArg3, void* pArg4)
{
    if (pArg3->p30)
    {
        if (pArg4)
            sub_000000014378F6B0(pArg4);
        sub_0000000141814EA0(pArg2, pArg3->p30, 1);
        if (pArg4)
            sub_000000014378F730(pArg4);
        pArg3->p30 = nullptr;
    }
    pArg3->n38 = 0;
}
