// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14154C4F0)(void*, void*);
struct Object_14154C4F0;
struct Object_14154C4F0_1;
struct Object_14154C4F0_1
{
    char _unk0x00[0x290];
    void* p290;                             // 0x290
};
struct Object_14154C4F0
{
    char _unk0x00[0x20];
    Fn_14154C4F0 p20;                       // 0x20
};

void* sub_000000014149D2A0();   // 0x000000014149D2A0

// 0x000000014154C4F0
void sub_000000014154C4F0(Object_14154C4F0_1* pArg1)
{
    Object_14154C4F0** pLocal1 = (Object_14154C4F0**)sub_000000014149D2A0();
    Fn_14154C4F0 pLocal2 = (*pLocal1)->p20;
    void* pLocal3 = pArg1->p290;
    pLocal2(pLocal1, pLocal3);
    pArg1->p290 = nullptr;
}
