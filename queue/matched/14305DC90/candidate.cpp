// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14305DC90;
struct Object_14305DC90
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void** p10;                             // 0x10
};

extern char g_0000000149A81190[];   // 0x0000000149A81190
void sub_000000014304CB10(void*, void*, void*, void*, void*);   // 0x000000014304CB10

// 0x000000014305DC90
void sub_000000014305DC90(Object_14305DC90* pArg1, ...)
{
    sub_000000014304CB10(g_0000000149A81190, (void*)"Expected 2 or 4 bytes per index", pArg1->p00, pArg1->p08, *pArg1->p10);
}
