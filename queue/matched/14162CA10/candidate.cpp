// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14162CA10;
struct Object_14162CA10
{
    void** p00;                             // 0x00
    void* p08;                              // 0x08
};

extern char g_0000000149A182B8[];   // 0x0000000149A182B8
void* sub_0000000140699950(void*);   // 0x0000000140699950
void sub_0000000141626AB0(void*, void*, void*, void*);   // 0x0000000141626AB0

// 0x000000014162CA10
void sub_000000014162CA10(Object_14162CA10* pArg1, ...)
{
    void* pLocal1 = pArg1->p08;
    void* pLocal2 = sub_0000000140699950(*pArg1->p00);
    sub_0000000141626AB0(g_0000000149A182B8, (void*)"Root object name %s is not what is expected (%s)", &pLocal2, pLocal1);
}
