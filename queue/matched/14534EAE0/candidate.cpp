// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14534EAE0;
struct Object_14534EAE0
{
    void* p00;                              // 0x00
    Object_14534EAE0* p08;                  // 0x08
};

// 0x000000014534EAE0
bool sub_000000014534EAE0(Object_14534EAE0** pArg1, Object_14534EAE0* pArg2)
{
    bool bLocal1 = true;
    if (!*pArg1)
    {
        pArg2->p08 = nullptr;
        *pArg1 = pArg2;
    }
    else
    {
        Object_14534EAE0* pLocal2 = nullptr;
        Object_14534EAE0* pLocal3 = *pArg1;
        while (true)
        {
            if (!pLocal3)
            {
                pLocal2->p08 = pArg2;
                pArg2->p08 = nullptr;
                break;
            }
            int nLocal4 = strcmp((const char*)pArg2->p00, (const char*)pLocal3->p00);
            if (nLocal4 < 0)
            {
                if (!pLocal2)
                    *pArg1 = pArg2;
                else
                    pLocal2->p08 = pArg2;
                pArg2->p08 = pLocal3;
                break;
            }
            if (nLocal4 == 0)
            {
                bLocal1 = false;
                break;
            }
            pLocal2 = pLocal3;
            pLocal3 = pLocal3->p08;
        }
    }
    return bLocal1;
}
