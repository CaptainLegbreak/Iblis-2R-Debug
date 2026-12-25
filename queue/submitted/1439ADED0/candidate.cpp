// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439ADED0;
struct Object_1439ADED0_1;
struct Object_1439ADED0_2;
struct Object_1439ADED0_2
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
};
struct Object_1439ADED0_1
{
    char _unk0x00[0x1D0];
    unsigned char n1D0;                     // 0x1D0
};
struct Object_1439ADED0
{
    void* p00;                              // 0x00
    Object_1439ADED0_1* p08;                // 0x08
};

extern char g_00000001483A7098[];   // 0x00000001483A7098
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_000000014393AE20(void*);   // 0x000000014393AE20
void sub_00000001439AE8C0(void*, void*);   // 0x00000001439AE8C0
void* sub_00000001439AEF10(void*, int);   // 0x00000001439AEF10
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001439ADED0
void* sub_00000001439ADED0(Object_1439ADED0* pArg1, Object_1439ADED0_2* pArg2)
{
    sub_000000014393AE20(pArg1);
    pArg1->p00 = g_00000001483A7098;
    void* pLocal1 = operator new(472);
    pArg1->p08 = pLocal1 ? (Object_1439ADED0_1*)sub_00000001439AEF10(pLocal1, pArg2->n20) : nullptr;
    pArg1->p08->n1D0 = 0;
    sub_00000001439AE8C0(pArg1, pArg2);
    return pArg1;
}
