// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145394550;
struct Object_145394550
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_000000014940E9C0[];   // 0x000000014940E9C0
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001453D4600(void*);   // 0x00000001453D4600

// 0x0000000145394550
void* sub_0000000145394550(Object_145394550* pArg1)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_000000014940E9C0;
    void* pLocal1 = sub_0000000140335550((void*)72, &pArg1->n10);
    sub_00000001453D4600(pLocal1);
    return pArg1;
}
