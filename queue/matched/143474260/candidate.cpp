// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143474260;
struct Object_143474260
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    int n18;                                // 0x18
};

extern char g_00000001481EF0E0[];   // 0x00000001481EF0E0
void* sub_0000000143473FE0(void*, void*);   // 0x0000000143473FE0

// 0x0000000143474260
void* sub_0000000143474260(Object_143474260* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = g_00000001481EF0E0;
    void* pLocal1 = &pArg1->n08;
    sub_0000000143473FE0(pLocal1, pArg2);
    void* pLocal2 = &pArg1->n10;
    sub_0000000143473FE0(pLocal2, pArg3);
    pArg1->n18 = 1;
    return pArg1;
}
