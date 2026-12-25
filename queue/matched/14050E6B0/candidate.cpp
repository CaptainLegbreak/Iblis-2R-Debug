// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14050E6B0;
struct Object_14050E6B0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x147];
    Object_14050E6B0* p148;                 // 0x148
};

// 0x000000014050E6B0
void* sub_000000014050E6B0(Object_14050E6B0* pArg1)
{
    Object_14050E6B0* pLocal1 = nullptr;
    Object_14050E6B0* pLocal2 = pArg1;
    while (pLocal2)
    {
        pArg1 = pArg1->p148;
        Object_14050E6B0* pLocal3 = nullptr;
        Object_14050E6B0* pLocal4 = pLocal1;
        while (pLocal4)
        {
            if (strcmp((const char*)(&pLocal2->n00), (const char*)(&pLocal4->n00)) < 0)
                pLocal4 = nullptr;
            else
            {
                pLocal3 = pLocal4;
                pLocal4 = pLocal4->p148;
            }
        }
        if (pLocal3)
        {
            pLocal2->p148 = pLocal3->p148;
            pLocal3->p148 = pLocal2;
        }
        else
        {
            pLocal2->p148 = pLocal1;
            pLocal1 = pLocal2;
        }
        pLocal2 = pArg1;
    }
    return pLocal1;
}
