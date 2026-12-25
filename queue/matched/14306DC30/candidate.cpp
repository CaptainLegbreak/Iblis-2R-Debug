// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14306DC30;
struct Object_14306DC30
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

extern char g_0000000147C77180[];   // 0x0000000147C77180
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001412A7F20(void*, void*, void*);   // 0x00000001412A7F20

// 0x000000014306DC30
void* sub_000000014306DC30(Object_14306DC30* pArg1, void* pArg2)
{
    pArg1->p00 = g_0000000147C77180;
    void* pLocal1 = &pArg1->n08;
    int nLocal2;
    sub_00000001412A7F20(pLocal1, pArg2, sub_0000000140335370(&nLocal2));
    return pArg1;
}
