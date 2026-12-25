// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140344DF0;
struct Object_140344DF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x30];
    unsigned char n38;                      // 0x38
};

extern char g_0000000145B910B8[];   // 0x0000000145B910B8
void* sub_0000000140344450(void*);   // 0x0000000140344450
void* sub_0000000140344930(void*, void*);   // 0x0000000140344930
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001403454A0(void*, void*);   // 0x00000001403454A0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140344DF0
void* sub_0000000140344DF0(Object_140344DF0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001403454A0(pArg1, pArg2);
    pArg1->p00 = g_0000000145B910B8;
    void* pLocal1 = &pArg1->n38;
    sub_0000000140344930(pLocal1, sub_0000000140344450(pArg3));
    return pArg1;
}
