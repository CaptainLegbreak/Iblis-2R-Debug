// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143202AD0;
struct Object_143202AD0_1;
struct Object_143202AD0_1
{
    Object_143202AD0_1* p00;                // 0x00
    Object_143202AD0_1* p08;                // 0x08
};
struct Object_143202AD0
{
    Object_143202AD0_1* p00;                // 0x00
    Object_143202AD0_1* p08;                // 0x08
};

// 0x0000000143202AD0
void sub_0000000143202AD0(Object_143202AD0* pArg1, Object_143202AD0_1* pArg2)
{
    if (!pArg1 || !pArg2)
        return;
    Object_143202AD0_1* pLocal1 = pArg2->p00;
    Object_143202AD0_1* pLocal2 = pArg2->p08;
    if (!pLocal1)
        return;
    pLocal1->p08 = pLocal2;
    if (pLocal2)
        pLocal2->p00 = pLocal1;
    else
        pArg1->p08 = pLocal1;
    pArg2->p00 = nullptr;
    pArg2->p08 = pArg1->p00;
    pArg1->p00->p00 = pArg2;
    pArg1->p00 = pArg2;
}
