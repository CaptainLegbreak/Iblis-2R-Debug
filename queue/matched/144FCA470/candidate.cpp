// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FCA470;
struct Object_144FCA470
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_00000001493831A8[];   // 0x00000001493831A8
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140352CE0(void*);   // 0x0000000140352CE0
void* sub_0000000144FF1FD0(void*);   // 0x0000000144FF1FD0
void* sub_00000001450549D0(void*, void*, unsigned char);   // 0x00000001450549D0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000144FCA470
void* sub_0000000144FCA470(Object_144FCA470* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_00000001493831A8;
    void* pLocal1 = sub_0000000140335550((void*)160, &pArg1->n10);
    unsigned char nLocal2 = *(unsigned char*)sub_0000000140352CE0(pArg3);
    void* pLocal3 = sub_0000000144FF1FD0(pArg2);
    sub_00000001450549D0(pLocal1, pLocal3, nLocal2);
    return pArg1;
}
