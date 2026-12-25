// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433DA1C0;
struct Object_1433DA1C0
{
    void* p00;                              // 0x00
    short n08;                              // 0x08
};

extern char g_0000000145D23650[];   // 0x0000000145D23650
void* sub_0000000140C5D540(void*);   // 0x0000000140C5D540
void* sub_00000001433DBBA0(void*, void*, char);   // 0x00000001433DBBA0

// 0x00000001433DA1C0
void* sub_00000001433DA1C0(Object_1433DA1C0* pArg1, void* pArg2)
{
    sub_0000000140C5D540(pArg1);
    pArg1->p00 = g_0000000145D23650;
    pArg1->n08 = 2;
    sub_00000001433DBBA0(pArg1, pArg2, 0);
    return pArg1;
}
