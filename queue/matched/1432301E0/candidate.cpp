// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1432301E0)(void*);
struct Object_1432301E0;
struct Object_1432301E0_1;
struct Object_1432301E0_1
{
    char _unk0x00[0x2E0];
    Object_1432301E0* p2E0;                 // 0x2E0
};
struct Object_1432301E0
{
    char _unk0x00[0x48];
    Fn_1432301E0 p48;                       // 0x48
};

// 0x00000001432301E0
void sub_00000001432301E0(Object_1432301E0_1* pArg1)
{
    Object_1432301E0* pLocal1 = pArg1->p2E0;
    if (pLocal1)
        pLocal1->p48(pArg1);
}
