// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_145343D40)(void*);
struct Object_145343D40;
struct Object_145343D40_1;
struct Object_145343D40_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_145343D40
{
    char _unk0x00[0x8];
    Fn_145343D40 p08;                       // 0x08
};

void* sub_0000000145344BA0(void*, void*, int);   // 0x0000000145344BA0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000145343D40
int sub_0000000145343D40(Object_145343D40* pArg1, void* pArg2)
{
    void* pLocal1 = pArg2;
    return ((Object_145343D40_1*)sub_0000000145344BA0(pArg1, pLocal1, pArg1->p08(pLocal1)))->n08;
}
