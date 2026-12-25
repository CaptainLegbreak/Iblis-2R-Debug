// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143984890;
struct Object_143984890
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

extern char g_00000001483A2998[];   // 0x00000001483A2998
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_00000001439863A0(void*);   // 0x00000001439863A0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143984890
void* sub_0000000143984890(Object_143984890* pArg1)
{
    pArg1->p00 = g_00000001483A2998;
    void* pLocal1 = operator new(248);
    pArg1->p08 = pLocal1 ? sub_00000001439863A0(pLocal1) : nullptr;
    return pArg1;
}
