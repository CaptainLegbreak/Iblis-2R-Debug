// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D08F30;
struct Object_143D08F30
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_00000001485FD1D0[];   // 0x00000001485FD1D0
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143D09FD0(void*);   // 0x0000000143D09FD0

// 0x0000000143D08F30
void* sub_0000000143D08F30(Object_143D08F30* pArg1)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_00000001485FD1D0;
    void* pLocal1 = sub_0000000140335550((void*)0x2EB0, &pArg1->n10);
    sub_0000000143D09FD0(pLocal1);
    return pArg1;
}
