// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14326B950;
struct Object_14326B950
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
    void* p30;                              // 0x30
    void* p38;                              // 0x38
};

void sub_00000001431FD090(void*, void*);   // 0x00000001431FD090
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014326B950
void sub_000000014326B950(Object_14326B950* pArg1)
{
    void* pLocal1 = pArg1->p38;
    pArg1->n2C = 0;
    if (pLocal1 && pArg1->p30)
    {
        do
        {
            sub_00000001431FD090(pLocal1, pArg1->p30);
            pArg1->p30 = nullptr;
        } while (0);
    }
}
