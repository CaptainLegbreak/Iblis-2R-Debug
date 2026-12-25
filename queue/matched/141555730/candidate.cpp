// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414CBFB0;
struct Object_141555730;
struct Object_141555730_1;
struct Object_141555730_2;
struct Object_141555C10;
struct Object_141555730_2
{
    void** p00;                             // 0x00
    Object_141555730_1* p08;                // 0x08
};
struct Object_141555730_1
{
    unsigned char n00;                      // 0x00
};
struct Object_141555730
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

extern char g_0000000149A0CAC8[];   // 0x0000000149A0CAC8
void* sub_0000000141384520(void*);   // 0x0000000141384520
void* sub_00000001414CBFB0(Object_1414CBFB0*);   // 0x00000001414CBFB0
void* sub_000000014154ACA0(void*);   // 0x000000014154ACA0
void sub_00000001415538F0(void*, void*, void*, void*, void*, void*);   // 0x00000001415538F0
int sub_0000000141555C10(Object_141555C10*);   // 0x0000000141555C10
void* sub_000000014301F710(void*);   // 0x000000014301F710

// 0x0000000141555730
void sub_0000000141555730(Object_141555730_2* pArg1, ...)
{
    void* pLocal1 = &((Object_141555730*)sub_000000014154ACA0(sub_0000000141384520(&pArg1->p08->n00)))->n08;
    void* pLocal2 = sub_000000014154ACA0(sub_0000000141384520(&pArg1->p08->n00));
    int nLocal3 = sub_0000000141555C10((Object_141555C10*)sub_000000014301F710(*pArg1->p00));
    void* pLocal4 = sub_00000001414CBFB0((Object_1414CBFB0*)sub_000000014301F710(*pArg1->p00));
    sub_00000001415538F0(g_0000000149A0CAC8, (void*)"There are fewer skeleton bones than the mesh is bound to count", &pLocal4, &nLocal3, pLocal2, pLocal1);
}
