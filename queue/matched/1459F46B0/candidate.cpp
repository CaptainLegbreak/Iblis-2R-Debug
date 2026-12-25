// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1459F46B0;
struct Object_1459F46B0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int* p10;                               // 0x10
};

// 0x00000001459F46B0
void sub_00000001459F46B0(Object_1459F46B0* pArg1)
{
    pArg1->n08 = 0;
    pArg1->n00 = 0;
    int* pLocal1 = pArg1->p10;
    for (int nLocal2 = 0; nLocal2 < pArg1->n04; ++nLocal2)
    {
        *pLocal1 = 0;
        ++pLocal1;
    }
}
