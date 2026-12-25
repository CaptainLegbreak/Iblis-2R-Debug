// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434A7D80;
struct Object_1434A7D80
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    void* p20;                              // 0x20
};

extern char g_00000001481F5228[];   // 0x00000001481F5228
void* sub_00000001434A7EE0(void*, int);   // 0x00000001434A7EE0
// iblis: differs its result is used here
int sub_00000001434A8370(void*);   // 0x00000001434A8370

// 0x00000001434A7D80
void* sub_00000001434A7D80(Object_1434A7D80* pArg1, int nArg2, void* pArg3)
{
    int nLocal1 = (nArg2 + 0x766665F) * 37;
    sub_00000001434A7EE0(pArg1, nLocal1 + sub_00000001434A8370(pArg3));
    pArg1->p00 = g_00000001481F5228;
    pArg1->n18 = nArg2;
    pArg1->p20 = pArg3;
    return pArg1;
}
