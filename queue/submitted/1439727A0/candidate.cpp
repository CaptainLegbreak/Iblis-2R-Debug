// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439727A0;
struct Object_1439727A0_1;
struct Object_1439727A0_2;
struct Object_1439727A0_2
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
};
struct Object_1439727A0_1
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
};
struct Object_1439727A0
{
    void* p00;                              // 0x00
    Object_1439727A0_1* p08;                // 0x08
};

extern char g_00000001483A0CE0[];   // 0x00000001483A0CE0
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_000000014393AE20(void*);   // 0x000000014393AE20
void sub_0000000143973080(void*, void*);   // 0x0000000143973080
void* sub_0000000143973660(void*, int);   // 0x0000000143973660
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001439727A0
void* sub_00000001439727A0(Object_1439727A0* pArg1, Object_1439727A0_2* pArg2)
{
    sub_000000014393AE20(pArg1);
    pArg1->p00 = g_00000001483A0CE0;
    void* pLocal1 = operator new(368);
    pArg1->p08 = pLocal1 ? (Object_1439727A0_1*)sub_0000000143973660(pLocal1, pArg2->n20) : nullptr;
    pArg1->p08->n168 = 0;
    sub_0000000143973080(pArg1, pArg2);
    return pArg1;
}
