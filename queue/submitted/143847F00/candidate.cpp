// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143847F00;
struct Object_143847F00
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

extern char g_00000001482CDAE8[];   // 0x00000001482CDAE8
void* sub_000000014383BBE0(void*);   // 0x000000014383BBE0
void* sub_0000000143922B70(void*, int, int, int, int, int, int, int);   // 0x0000000143922B70

// 0x0000000143847F00
void* sub_0000000143847F00(Object_143847F00* pArg1)
{
    sub_000000014383BBE0(pArg1);
    pArg1->p00 = g_00000001482CDAE8;
    sub_0000000143922B70(&pArg1->n08, 0, 0, 0, 0, 0, 4, 64);
    return pArg1;
}
