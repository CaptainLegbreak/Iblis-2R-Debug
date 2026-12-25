// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141435430;
struct Object_141435430
{
    Object_141435430* p00;                  // 0x00
    void* p08;                              // 0x08
};

// 0x0000000141435430
void sub_0000000141435430(Object_141435430* pArg1)
{
    Object_141435430* pLocal1 = pArg1->p00;
    Object_141435430* pLocal2 = pArg1;
    while (pLocal1 != pLocal2)
    {
        Object_141435430* pLocal3 = pLocal1->p00;
        pLocal1->p08 = nullptr;
        pLocal1->p00 = nullptr;
        pLocal1 = pLocal3;
    }
    pArg1->p08 = &pArg1->p00;
    pArg1->p00 = (Object_141435430*)(&pArg1->p00);
}
