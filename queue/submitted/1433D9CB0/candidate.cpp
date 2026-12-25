// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433D9CB0;
struct Object_1433D9CB0
{
    void* p00;                              // 0x00
    short n08;                              // 0x08
    unsigned short an0A[1];                 // 0x0A
};

extern char g_0000000145D23650[];   // 0x0000000145D23650
void* sub_0000000140C5D540(void*);   // 0x0000000140C5D540

// 0x00000001433D9CB0
void* sub_00000001433D9CB0(Object_1433D9CB0* pArg1, unsigned short nArg2)
{
    sub_0000000140C5D540(pArg1);
    pArg1->p00 = g_0000000145D23650;
    pArg1->n08 = 34;
    pArg1->an0A[0] = nArg2;
    return pArg1;
}
