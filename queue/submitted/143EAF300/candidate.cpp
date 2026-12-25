// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EAF300;
struct Object_143EAF300_1;
struct Object_143EAF300_2;
struct Object_143EAF300_2
{
    char _unk0x00[0x8000];
    Object_143EAF300_1* ap8000[1];          // 0x8000
};
struct Object_143EAF300_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x20];
    Object_143EAF300_1* p40;                // 0x40
};
struct Object_143EAF300
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
};

int sub_0000000143EAFAD0(void*, void*, void*, void*);   // 0x0000000143EAFAD0

// 0x0000000143EAF300
void* sub_0000000143EAF300(Object_143EAF300_2* pArg1, Object_143EAF300* pArg2, int* pArg3, void* pArg4, void* pArg5)
{
    unsigned int nLocal1 = sub_0000000143EAFAD0(pArg2, pArg5, pArg3, pArg4);
    Object_143EAF300_1* pLocal2 = pArg1->ap8000[(unsigned long long)nLocal1];
    int nLocal3 = pArg2->n1C;
    int nLocal4 = pArg2->n20;
    int nLocal5 = pArg2->n24;
    int nLocal6 = pArg2->n28;
    int nLocal7 = pArg2->n2C;
    while (pLocal2)
    {
        if (pArg2->n0C == 6 && pArg2->n08 & 2)
        {
            if (nLocal3 == pLocal2->n08 && nLocal4 == pLocal2->n0C && nLocal5 == pLocal2->n10 && nLocal6 == pLocal2->n14 && nLocal7 == pLocal2->n18 && pArg2->n18 == pLocal2->n04 && *pArg3 == pLocal2->n1C)
                return pLocal2;
        }
        else if (pArg2->n0C == 4 || pArg2->n0C == 3)
        {
            if (nLocal3 == pLocal2->n08 && nLocal4 == pLocal2->n0C && nLocal5 == pLocal2->n10 && nLocal6 == pLocal2->n14 && nLocal7 == pLocal2->n18 && pArg2->n10 == pLocal2->n04 && *pArg3 == pLocal2->n1C)
                return pLocal2;
        }
        else if (nLocal3 == pLocal2->n08 && nLocal4 == pLocal2->n0C && nLocal5 == pLocal2->n10 && nLocal6 == pLocal2->n14 && nLocal7 == pLocal2->n18 && *pArg3 == pLocal2->n1C)
            return pLocal2;
        pLocal2 = pLocal2->p40;
    }
    return nullptr;
}
