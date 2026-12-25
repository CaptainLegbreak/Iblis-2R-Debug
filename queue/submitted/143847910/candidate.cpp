// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143847910;
struct Object_143847910
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

extern char g_00000001482CD860[];   // 0x00000001482CD860
void* sub_00000001431F07F0(void*, void*);   // 0x00000001431F07F0
void* sub_000000014383BBE0(void*);   // 0x000000014383BBE0

// 0x0000000143847910
void* sub_0000000143847910(Object_143847910* pArg1, void* pArg2)
{
    sub_000000014383BBE0(pArg1);
    pArg1->p00 = g_00000001482CD860;
    sub_00000001431F07F0(&pArg1->n08, pArg2);
    return pArg1;
}
