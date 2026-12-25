// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143202930;
struct Object_143202930_1;
struct Object_143202930_1
{
    Object_143202930_1* p00;                // 0x00
    Object_143202930_1* p08;                // 0x08
};
struct Object_143202930
{
    Object_143202930_1* p00;                // 0x00
    Object_143202930_1* p08;                // 0x08
};

// 0x0000000143202930
void sub_0000000143202930(Object_143202930* pArg1, Object_143202930_1* pArg2)
{
    if (!pArg1 || !pArg2)
        return;
    Object_143202930_1* pLocal1 = pArg1->p08;
    pArg2->p08 = nullptr;
    pArg2->p00 = pLocal1;
    if (pLocal1)
        pLocal1->p08 = pArg2;
    else
        pArg1->p00 = pArg2;
    pArg1->p08 = pArg2;
}
