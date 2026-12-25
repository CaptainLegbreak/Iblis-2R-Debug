// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434A7E10;
struct Object_1434A7EE0;
struct Object_1434A7EE0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3];
    int n14;                                // 0x14
};

extern char g_00000001481F51F8[];   // 0x00000001481F51F8
void* sub_00000001434A7E10(Object_1434A7E10*, int);   // 0x00000001434A7E10
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001434A7EE0
void* sub_00000001434A7EE0(Object_1434A7EE0* pArg1, int nArg2)
{
    sub_00000001434A7E10((Object_1434A7E10*)pArg1, nArg2);
    pArg1->p00 = g_00000001481F51F8;
    pArg1->n10 = 0;
    pArg1->n14 = 0;
    return pArg1;
}
