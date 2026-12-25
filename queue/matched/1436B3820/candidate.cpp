// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436B3820;
struct Object_1436B3820_1;
struct Object_1436B3820_1
{
    char _unk0x00[0x84];
    int n84;                                // 0x84
};
struct Object_1436B3820
{
    char _unk0x00[0x3E8];
    Object_1436B3820_1* p3E8;               // 0x3E8
};

int sub_0000000143685C90(void*, void*);   // 0x0000000143685C90
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001436B3820
int sub_00000001436B3820(void* pArg1, Object_1436B3820* pArg2, void* pArg3)
{
    if (pArg2->p3E8->n84 & 1)
        return sub_0000000143685C90(pArg2, pArg3);
    return 0;
}
