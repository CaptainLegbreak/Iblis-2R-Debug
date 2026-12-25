// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143858EF0;
struct Object_143858EF0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

extern char g_00000001482CF388[];   // 0x00000001482CF388
void* String_00000001407529B0(void*, void*);   // 0x0000000140885AA0

// 0x0000000143858EF0
void* sub_0000000143858EF0(Object_143858EF0* pArg1, void* pArg2)
{
    pArg1->p00 = g_00000001482CF388;
    String_00000001407529B0(&pArg1->n08, pArg2);
    return pArg1;
}
