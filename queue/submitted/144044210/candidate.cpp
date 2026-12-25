// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144044210;
struct Object_144044210
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_00000001489F7DC0[];   // 0x00000001489F7DC0
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001440489F0(void*);   // 0x00000001440489F0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000144044210
void* sub_0000000144044210(Object_144044210* pArg1)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_00000001489F7DC0;
    void* pLocal1 = sub_0000000140335550((void*)224, &pArg1->n10);
    sub_00000001440489F0(pLocal1);
    return pArg1;
}
