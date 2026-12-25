// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FCE810;
struct Object_142FCE810
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

extern char g_0000000149A769F8[];   // 0x0000000149A769F8
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
void sub_0000000142FC8790(void*, void*, void*);   // 0x0000000142FC8790

// 0x0000000142FCE810
void sub_0000000142FCE810(Object_142FCE810* pArg1, ...)
{
    void* pLocal1 = sub_000000014033DC20(sub_0000000141119B50(pArg1->p08));
    sub_0000000142FC8790(g_0000000149A769F8, pArg1->p00, &pLocal1);
}
