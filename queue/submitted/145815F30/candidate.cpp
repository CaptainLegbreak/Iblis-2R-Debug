// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145815F30;
struct Object_145815F30
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_00000001494B64D8[];   // 0x00000001494B64D8
void* sub_00000001406E3D00(void*, float, float);   // 0x00000001406E3D00
void* sub_0000000145816620(void*, float);   // 0x0000000145816620
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000145815F30
void* sub_0000000145815F30(Object_145815F30* pArg1, float fArg2)
{
    sub_0000000145816620(pArg1, fArg2);
    pArg1->p00 = g_00000001494B64D8;
    void* pLocal1 = &pArg1->n10;
    sub_00000001406E3D00(pLocal1, 0.0f, 1.0f);
    return pArg1;
}
