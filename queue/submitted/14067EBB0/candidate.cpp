// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14067EBB0)(void*, void*, int);
struct Object_14067EBB0;
struct Object_14067EBB0
{
    Fn_14067EBB0 p00;                       // 0x00
    void* p08;                              // 0x08
};

void* sub_0000000140671AA0(void*);   // 0x0000000140671AA0
void* sub_0000000140671BE0(void*);   // 0x0000000140671BE0

// 0x000000014067EBB0
void sub_000000014067EBB0(Object_14067EBB0* pArg1, void* pArg2, int nArg3)
{
    Fn_14067EBB0 pLocal1 = pArg1->p00;
    int nLocal2 = *(int*)sub_0000000140671BE0(&nArg3);
    void* pLocal3 = sub_0000000140671AA0(pArg2);
    void* pLocal4 = pArg1->p08;
    pLocal1(pLocal4, pLocal3, nLocal2);
}
