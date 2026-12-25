// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432029C0;
struct Object_1432029C0_1;
struct Object_1432029C0_1
{
    Object_1432029C0_1* p00;                // 0x00
    Object_1432029C0_1* p08;                // 0x08
};
struct Object_1432029C0
{
    Object_1432029C0_1* p00;                // 0x00
    Object_1432029C0_1* p08;                // 0x08
};

// 0x00000001432029C0
void sub_00000001432029C0(Object_1432029C0* pArg1, Object_1432029C0_1* pArg2)
{
    if (!pArg1 || !pArg2)
        return;
    Object_1432029C0_1* pLocal1 = pArg1->p00;
    pArg2->p08 = pLocal1;
    pArg2->p00 = nullptr;
    if (!pLocal1)
        pArg1->p08 = pArg2;
    else
        pLocal1->p00 = pArg2;
    pArg1->p00 = pArg2;
}
