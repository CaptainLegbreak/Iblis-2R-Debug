// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1432344E0)(void*, int, void*);
struct Object_1432344E0;
struct Object_1432344E0
{
    char _unk0x00[0x2E8];
    Fn_1432344E0* p2E8;                     // 0x2E8
};

// 0x00000001432344E0
void sub_00000001432344E0(Object_1432344E0* pArg1, int nArg2, void* pArg3)
{
    Fn_1432344E0* pLocal1 = pArg1->p2E8;
    (*pLocal1)(pArg1, nArg2, pArg3);
}
