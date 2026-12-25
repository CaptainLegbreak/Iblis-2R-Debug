// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1432344A0)(void*, int);
struct Object_1432344A0;
struct Object_1432344A0_1;
struct Object_1432344A0_1
{
    char _unk0x00[0x2E0];
    Object_1432344A0* p2E0;                 // 0x2E0
};
struct Object_1432344A0
{
    char _unk0x00[0x38];
    Fn_1432344A0 p38;                       // 0x38
};

// 0x00000001432344A0
void sub_00000001432344A0(Object_1432344A0_1* pArg1, int nArg2)
{
    Object_1432344A0* pLocal1 = pArg1->p2E0;
    pLocal1->p38(pArg1, nArg2);
}
