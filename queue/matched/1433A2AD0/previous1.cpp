// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433A2AD0;
struct Object_1433A2AD0_1;
struct Object_1433A2AD0_1
{
    Object_1433A2AD0* p00;                  // 0x00
};
struct Object_1433A2AD0
{
    Object_1433A2AD0* p00;                  // 0x00
};

// 0x00000001433A2AD0
void sub_00000001433A2AD0(Object_1433A2AD0_1* pArg1, Object_1433A2AD0* pArg2)
{
    Object_1433A2AD0* pLocal1 = pArg2;
    pLocal1->p00 = pArg1->p00;
    pArg1->p00 = pLocal1;
}
