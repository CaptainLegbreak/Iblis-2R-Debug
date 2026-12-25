// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434A7E10;
struct Object_1434A7E10
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

extern char g_00000001481F51C8[];   // 0x00000001481F51C8
void* sub_0000000140C5D640(void*);   // 0x0000000140C5D640

// 0x00000001434A7E10
void* sub_00000001434A7E10(Object_1434A7E10* pArg1, int nArg2)
{
    sub_0000000140C5D640(pArg1);
    pArg1->p00 = g_00000001481F51C8;
    pArg1->n08 = nArg2;
    pArg1->n0C = 0;
    return pArg1;
}
