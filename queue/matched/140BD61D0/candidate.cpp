// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_140BD61D0;
struct Object_140BD61D0_1;
struct Object_140BD61D0_1
{
    char _unk0x00[0x18];
    unsigned char an18[1];                  // 0x18
    char _unk0x19[0x7];
    short an20[1];                          // 0x20
};
struct Object_140BD61D0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
};

void* sub_00000001408B8430(unsigned char, int);   // 0x00000001408B8430
bool ITEMMODSIsMagicProperty(void*);   // 0x0000000140B1BCE0

// 0x0000000140BD61D0
int sub_0000000140BD61D0(unsigned char nArg1, int nArg2, Object_140BD61D0* pArg3, int nArg4)
{
    int nLocal1 = 0;
    for (int nLocal2 = 0; nLocal2 < nArg4; ++nLocal2)
    {
        if (!ITEMMODSIsMagicProperty(pArg3))
            break;
        Object_140BD61D0_1* pLocal3 = (Object_140BD61D0_1*)sub_00000001408B8430(nArg1, pArg3->n00);
        if (!pLocal3)
            break;
        int nLocal4 = 0;
        for (int nLocal5 = 0; nLocal5 < 7; ++nLocal5)
        {
            if (pLocal3->an18[nLocal5] <= 0)
                continue;
            if (pLocal3->an20[nLocal5] != nArg2)
                continue;
            int nLocal6 = 0;
            switch (Byte(pLocal3->an18[nLocal5]))
            {
            case Byte(1):
                nLocal6 = pArg3->n0C;
                break;
            case Byte(3):
                if (nLocal4 != 0)
                    nLocal6 = nLocal4;
                if (nLocal6 <= 0)
                    nLocal6 = pArg3->n0C;
                break;
            case Byte(14):
                if (nLocal4 != 0)
                    nLocal6 = nLocal4;
                if (nLocal6 <= 0)
                    nLocal6 = pArg3->n0C;
                if (nLocal6 <= 0)
                    nLocal6 = pArg3->n04;
            }
            if (nLocal2 == 0)
                nLocal4 = nLocal6;
            nLocal1 += nLocal6;
        }
        ++pArg3;
    }
    return nLocal1;
}
