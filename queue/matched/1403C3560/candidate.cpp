// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403C3560;
struct Object_1403C3560
{
    Object_1403C3560* p00;                  // 0x00
    Object_1403C3560* p08;                  // 0x08
    Object_1403C3560* p10;                  // 0x10
    unsigned char n18;                      // 0x18
};

// 0x00000001403C3560
void* sub_00000001403C3560(Object_1403C3560* pArg1)
{
    Object_1403C3560* pLocal1 = pArg1;
    if (!pLocal1->n18 && pLocal1->p00->p00 == pLocal1)
        pLocal1 = pLocal1->p10;
    else if (pLocal1->p08)
    {
        pLocal1 = pLocal1->p08;
        while (pLocal1->p10)
        {
            pLocal1 = pLocal1->p10;
        }
    }
    else
    {
        Object_1403C3560* pLocal2 = pLocal1->p00;
        while (pLocal1 == pLocal2->p08)
        {
            pLocal1 = pLocal2;
            pLocal2 = pLocal2->p00;
        }
        pLocal1 = pLocal2;
    }
    return pLocal1;
}
