// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451760E0;
struct Object_1451760E0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_0000000149393E78[];   // 0x0000000149393E78
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001451760E0
void* sub_00000001451760E0(Object_1451760E0* pArg1)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000149393E78;
    void* pLocal1 = sub_0000000140335550((void*)1, &pArg1->n10);
    return pArg1;
}
