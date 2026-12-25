// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14530A070;
struct Object_14530A070
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_00000001493C9B60[];   // 0x00000001493C9B60
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140381600(void*);   // 0x0000000140381600
void* sub_000000014530A460(void*);   // 0x000000014530A460
void* sub_000000014530A8F0(void*, unsigned char, void*);   // 0x000000014530A8F0
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014530A070
void* sub_000000014530A070(Object_14530A070* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_00000001493C9B60;
    void* pLocal1 = sub_0000000140335550((void*)136, &pArg1->n10);
    void* pLocal2 = sub_000000014530A460(pArg3);
    unsigned char nLocal3 = *(unsigned char*)sub_0000000140381600(pArg2);
    sub_000000014530A8F0(pLocal1, nLocal3, pLocal2);
    return pArg1;
}
