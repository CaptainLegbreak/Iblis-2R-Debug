// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143847FE0;
struct Object_143847FE0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

extern char g_00000001482CDC98[];   // 0x00000001482CDC98
void* sub_000000014383BBE0(void*);   // 0x000000014383BBE0
void* sub_0000000143925960(void*, int, int, void*);   // 0x0000000143925960

// 0x0000000143847FE0
void* sub_0000000143847FE0(Object_143847FE0* pArg1)
{
    sub_000000014383BBE0(pArg1);
    pArg1->p00 = g_00000001482CDC98;
    sub_0000000143925960(&pArg1->n08, 0, 0, nullptr);
    return pArg1;
}
