// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414CBFB0;
struct Object_142E86560;
struct Object_14301A910;
struct Object_14301A910_1;
struct Object_14301A910_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14301A910
{
    Object_14301A910_1* p00;                // 0x00
    Object_1414CBFB0** p08;                 // 0x08
    Object_142E86560* p10;                  // 0x10
};

extern char g_0000000149A7DA08[];   // 0x0000000149A7DA08
void* sub_00000001414CBFB0(Object_1414CBFB0*);   // 0x00000001414CBFB0
void* sub_0000000142E86560(Object_142E86560*);   // 0x0000000142E86560
void sub_0000000143013E40(void*, void*, void*, void*, void*);   // 0x0000000143013E40

// 0x000000014301A910
void sub_000000014301A910(Object_14301A910* pArg1, ...)
{
    void* pLocal1 = sub_0000000142E86560(pArg1->p10);
    void* pLocal2 = sub_00000001414CBFB0(*pArg1->p08);
    sub_0000000143013E40(g_0000000149A7DA08, (void*)"Trying to animate a property on material group '%u', but mesh '%s' only has '%zu' groups!", &pArg1->p00->n10, &pLocal2, &pLocal1);
}
