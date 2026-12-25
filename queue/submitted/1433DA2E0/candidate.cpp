// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433DA2E0;
struct Object_1433DA2E0
{
    void* p00;                          // 0x00
    unsigned short n08;                 // 0x08
};

extern char g_0000000145D23650[];   // 0x0000000145D23650
void* sub_0000000140C5D540(void*);   // 0x0000000140C5D540
void sub_00000001433DE460(void*, void*, int, int);   // 0x00000001433DE460

// 0x00000001433DA2E0
void* sub_00000001433DA2E0(Object_1433DA2E0* pArg1, void* pArg2, int nArg3, int nArg4)
{
    sub_0000000140C5D540(pArg1);
    pArg1->p00 = g_0000000145D23650;
    pArg1->n08 = 2;
    sub_00000001433DE460(pArg1, pArg2, nArg3, nArg4);
    return pArg1;
}
