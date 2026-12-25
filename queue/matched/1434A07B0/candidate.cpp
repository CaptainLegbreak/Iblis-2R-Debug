// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434A07B0;
struct Object_1434A07B0_1;
struct Object_1434A07B0_1
{
    char _unk0x00[0x8];
    int* p08;                               // 0x08
    short* p10;                             // 0x10
};
struct Object_1434A07B0
{
    char _unk0x00[0x8];
    Object_1434A07B0_1* p08;                // 0x08
    unsigned int n10;                       // 0x10
};

char sub_000000014349F110(int);   // 0x000000014349F110
void* sub_00000001434A44C0(void*, void*, void*, int);   // 0x00000001434A44C0
void* sub_00000001434A4520(void*);   // 0x00000001434A4520

// 0x00000001434A07B0
void* sub_00000001434A07B0(Object_1434A07B0* pArg1, void* pArg2, int* pArg3)
{
    if (sub_000000014349F110(*pArg3))
    {
        sub_00000001434A4520(pArg2);
        return pArg2;
    }
    unsigned short* pLocal1 = nullptr;
    int* pLocal2 = nullptr;
    unsigned int nLocal3 = pArg1->n10 & 0xFFFFFFF;
    int nLocal4 = 0;
    int nLocal5;
    switch ((int)(pArg1->n10 >> 28))
    {
    case 8:
        if (nLocal3 != 0)
        {
            pLocal2 = &pArg1->p08->p08[(unsigned long long)nLocal3];
            int nLocal6 = *pLocal2;
            ++pLocal2;
            nLocal4 = nLocal6;
        }
        break;
    case 9:
        pLocal1 = (unsigned short*)(&pArg1->p08->p10[(unsigned long long)nLocal3]);
        nLocal5 = *pLocal1;
        ++pLocal1;
        nLocal4 = nLocal5;
        break;
    default:
        *pArg3 = 17;
        sub_00000001434A4520(pArg2);
        return pArg2;
    }
    sub_00000001434A44C0(pArg2, pLocal1, pLocal2, nLocal4);
    return pArg2;
}
