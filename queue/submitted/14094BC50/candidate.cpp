// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14094BC50;
struct Object_14094BC50
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};

extern char g_0000000149992CE8[];   // 0x0000000149992CE8
void sub_0000000140939880(void*, void*, void*, void*);   // 0x0000000140939880

// 0x000000014094BC50
void sub_000000014094BC50(Object_14094BC50* pArg1, ...)
{
    sub_0000000140939880(g_0000000149992CE8, pArg1->p00, pArg1->p08, pArg1->p10);
}
