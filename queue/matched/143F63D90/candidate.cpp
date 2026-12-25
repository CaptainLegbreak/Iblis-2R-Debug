// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F63D90;
struct Object_143F63D90
{
    void* p00;                              // 0x00
    char _unk0x08[0x228];
    int n230;                               // 0x230
};

extern char g_00000001489CB678[];   // 0x00000001489CB678
void* Control_14064A530(void*, void*, void*);   // 0x00000001408CC820
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143F63D90
void* sub_0000000143F63D90(Object_143F63D90* pArg1, void* pArg2, void* pArg3)
{
    Control_14064A530(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489CB678;
    pArg1->n230 = -1;
    return pArg1;
}
