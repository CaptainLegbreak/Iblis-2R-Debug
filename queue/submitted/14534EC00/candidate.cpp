// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14534EC00;
struct Object_14534EC00
{
    char* p00;                              // 0x00
    char _unk0x08[0x8];
    Object_14534EC00* p10;                  // 0x10
};

// 0x000000014534EC00
bool sub_000000014534EC00(Object_14534EC00** pArg1, Object_14534EC00* pArg2, char cArg3)
{
    bool bLocal1 = true;
    if (!*pArg1)
    {
        pArg2->p10 = nullptr;
        *pArg1 = pArg2;
    }
    else
    {
        Object_14534EC00* pLocal2 = nullptr;
        Object_14534EC00* pLocal3 = *pArg1;
        while (true)
        {
            if (!pLocal3)
            {
                pLocal2->p10 = pArg2;
                pArg2->p10 = nullptr;
                break;
            }
            int nLocal4;
            if (cArg3)
            {
                int nLocal5 = strlen(pArg2->p00);
                int nLocal6 = strlen(pLocal3->p00);
                if (nLocal5 == 1 && nLocal6 == 1)
                {
                    if (*pArg2->p00 == *pLocal3->p00)
                        nLocal4 = 0;
                    else if (*pArg2->p00 == 120)
                        nLocal4 = 1;
                    else if (*pLocal3->p00 == 120)
                        nLocal4 = -1;
                    else
                        nLocal4 = *pArg2->p00 - *pLocal3->p00;
                }
                else if (nLocal5 == 1)
                    nLocal4 = *pArg2->p00 - 117;
                else if (nLocal6 == 1)
                    nLocal4 = 117 - *pLocal3->p00;
                else
                {
                    nLocal4 = strcmp(pArg2->p00, pLocal3->p00);
                    if (nLocal4 != 0)
                    {
                        if (!strcmp(pLocal3->p00, "attribute"))
                            nLocal4 = 1;
                        else if (!strcmp(pArg2->p00, "attribute"))
                            nLocal4 = -1;
                    }
                }
            }
            else
                nLocal4 = strcmp(pArg2->p00, pLocal3->p00);
            if (nLocal4 < 0)
            {
                if (!pLocal2)
                    *pArg1 = pArg2;
                else
                    pLocal2->p10 = pArg2;
                pArg2->p10 = pLocal3;
                break;
            }
            if (nLocal4 == 0)
            {
                bLocal1 = false;
                break;
            }
            pLocal2 = pLocal3;
            pLocal3 = pLocal3->p10;
        }
    }
    return bLocal1;
}
