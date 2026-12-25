// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434A6C00;
struct Object_1434A6C00
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x1C];
    void* p28;                              // 0x28
};

extern char g_00000001481F5258[];   // 0x00000001481F5258
int sub_00000001434062F0(void*, int);   // 0x00000001434062F0
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001434A7D80(void*, int, void*);   // 0x00000001434A7D80

// 0x00000001434A6C00
void* sub_00000001434A6C00(Object_1434A6C00* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    sub_00000001434A7D80(pArg1, nArg3, pArg4);
    pArg1->p00 = g_00000001481F5258;
    pArg1->p28 = pArg2;
    int nLocal1 = pArg1->n08 * 37;
    pArg1->n08 = nLocal1 + sub_00000001434062F0(pArg2, nArg3);
    return pArg1;
}
