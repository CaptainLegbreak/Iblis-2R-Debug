// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14402B770;
struct Object_14402B770
{
    void* p00;                              // 0x00
    char _unk0x08[0x38];
    void* p40;                              // 0x40
    unsigned char n48;                      // 0x48
};

extern char g_00000001485EA088[];   // 0x00000001485EA088
void* sub_0000000140335370(void*);   // 0x0000000140335370
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_00000001403FC160(void*, int);   // 0x00000001403FC160
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014402B770
void* sub_000000014402B770(Object_14402B770* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001403FC160(pArg1, 23);
    pArg1->p00 = g_00000001485EA088;
    pArg1->p40 = pArg2;
    void* pLocal1 = &pArg1->n48;
    int nLocal2;
    sub_00000001403353E0(pLocal1, (void const*)pArg3, (unsigned long long)sub_0000000140335370(&nLocal2));
    return pArg1;
}
