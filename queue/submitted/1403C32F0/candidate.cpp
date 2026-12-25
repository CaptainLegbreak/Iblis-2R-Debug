// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403C32F0;
struct Object_1403C32F0
{
    Object_1403C32F0* p00;                  // 0x00
    Object_1403C32F0* p08;                  // 0x08
    Object_1403C32F0* p10;                  // 0x10
};

// 0x00000001403C32F0
void* sub_00000001403C32F0(Object_1403C32F0* pArg1)
{
    Object_1403C32F0* pLocal1 = pArg1;
    if (pLocal1->p10)
    {
        pLocal1 = pLocal1->p10;
        while (pLocal1->p08)
        {
            pLocal1 = pLocal1->p08;
        }
    }
    else
    {
        Object_1403C32F0* pLocal2 = pLocal1->p00;
        while (pLocal1 == pLocal2->p10)
        {
            pLocal1 = pLocal2;
            pLocal2 = pLocal2->p00;
        }
        if (pLocal1->p10 != pLocal2)
            pLocal1 = pLocal2;
    }
    return pLocal1;
}
