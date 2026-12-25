// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DEAFD0;
struct Object_143DEAFD0
{
    void* p00;                              // 0x00
    char _unk0x08[0x28];
    int n30;                                // 0x30
    char _unk0x34[0x4];
    void* p38;                              // 0x38
    unsigned char n40;                      // 0x40
};

extern char g_00000001487D5760[];   // 0x00000001487D5760
void* sub_0000000140F81210(void*, int);   // 0x0000000140F81210
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143DEAFD0
void* sub_0000000143DEAFD0(Object_143DEAFD0* pArg1)
{
    sub_0000000140F81210(pArg1, 2);
    pArg1->p00 = g_00000001487D5760;
    pArg1->n30 = -1;
    pArg1->p38 = nullptr;
    pArg1->n40 = 0;
    return pArg1;
}
