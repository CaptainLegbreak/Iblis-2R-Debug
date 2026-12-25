// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141619F20;
struct Object_141619F20
{
    void* p00;                              // 0x00
    char _unk0x08[0x14C0];
    void* p14C8;                            // 0x14C8
};

extern char g_0000000145FAC7A8[];   // 0x0000000145FAC7A8
void* sub_000000014160D770(void*, void*, void*);   // 0x000000014160D770
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x0000000141619F20
void* sub_0000000141619F20(Object_141619F20* pArg1, void* pArg2, void* pArg3)
{
    sub_000000014160D770(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145FAC7A8;
    pArg1->p14C8 = nullptr;
    return pArg1;
}
