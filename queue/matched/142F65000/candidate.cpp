// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F65000;
struct Object_142F65000
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x38];
    int n48;                                // 0x48
};

bool sub_0000000141133560(void*, int);   // 0x0000000141133560
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000142F65050(void*);   // 0x0000000142F65050
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142F65000
int sub_0000000142F65000(Object_142F65000* pArg1)
{
    void* pLocal1 = pArg1->p08;
    if (!sub_0000000141133560(pLocal1, pArg1->n48))
        sub_0000000142F65050(pArg1);
    return pArg1->n48;
}
