// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef bool (*Fn_144B0C4C0)(void*);
struct Object_144B0C4C0;
struct Object_144B0C4C0_1;
struct Object_144B0C4C0_1
{
    char _unk0x00[0x20];
    Fn_144B0C4C0 p20;                       // 0x20
};
struct Object_144B0C4C0
{
    Object_144B0C4C0_1* p00;                // 0x00
};

bool sub_00000001456913E0(void*, void*, int);   // 0x00000001456913E0

// 0x0000000144B0C4C0
bool sub_0000000144B0C4C0(Object_144B0C4C0* pArg1, void* pArg2, void* pArg3)
{
    Object_144B0C4C0* pLocal1 = pArg1;
    return sub_00000001456913E0(pLocal1, pArg2, (int)pArg3) && pArg1->p00->p20(&pArg1->p00);
}
