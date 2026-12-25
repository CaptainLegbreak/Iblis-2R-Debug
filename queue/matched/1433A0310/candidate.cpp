// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433A0310;
struct Object_1433A0310
{
    Object_1433A0310* p00;                  // 0x00
    Object_1433A0310* p08;                  // 0x08
};

// 0x00000001433A0310
void sub_00000001433A0310(Object_1433A0310* pArg1, Object_1433A0310* pArg2)
{
    pArg2->p08 = pArg1;
    pArg2->p00 = pArg1->p00;
    pArg1->p00->p08 = pArg2;
    pArg1->p00 = pArg2;
}
