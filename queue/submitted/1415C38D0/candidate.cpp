// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415C38D0;
struct Object_1415C38D0_1;
struct Object_1415C38D0_2;
struct Object_1415C38D0_2
{
    Object_1415C38D0* p00;                  // 0x00
};
struct Object_1415C38D0_1
{
    Object_1415C38D0* p00;                  // 0x00
};
struct Object_1415C38D0
{
    Object_1415C38D0* p00;                  // 0x00
};

// 0x00000001415C38D0
void* sub_00000001415C38D0(Object_1415C38D0_1* pArg1, Object_1415C38D0_2* pArg2, int nArg3)
{
    Object_1415C38D0* pLocal1 = pArg1->p00;
    pArg1->p00 = pArg1->p00->p00;
    pArg2->p00 = pLocal1;
    return pArg2;
}
