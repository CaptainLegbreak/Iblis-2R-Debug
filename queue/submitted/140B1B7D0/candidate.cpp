// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B1B7D0;
struct Object_140B1B7D0_1;
struct UNIT;
struct Object_140B1B7D0_1
{
    char _unk0x00[0x20];
    short an20[1];                          // 0x20
};
struct Object_140B1B7D0
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
    char _unk0x28[0x42];
    short an6A[1];                          // 0x6A
    char _unk0x6C[0xC];
    short an78[1];                          // 0x78
};

void* sub_00000001408B8430(unsigned char, int);   // 0x00000001408B8430
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A42290(void*);   // 0x0000000140A42290
int sub_0000000140A45060(UNIT*);   // 0x0000000140A45060
int sub_0000000140A47350(UNIT*);   // 0x0000000140A47350
bool sub_0000000140A476E0(void*);   // 0x0000000140A476E0
unsigned short sub_0000000140A4A770(UNIT*);   // 0x0000000140A4A770
bool ITEMMODSIsMagicProperty(void*);   // 0x0000000140B1BCE0
bool sub_0000000140B1BD60(short*);   // 0x0000000140B1BD60

// 0x0000000140B1B7D0
int sub_0000000140B1B7D0(UNIT* pArg1, Object_140B1B7D0* pArg2)
{
    if (sub_0000000140A4A770(pArg1) < 100 && (sub_0000000140A45060(pArg1) || sub_0000000140A42290(pArg1)))
        return 0;
    if ((!sub_0000000140A47350(pArg1) || sub_0000000140A476E0(pArg1) <= 0) && sub_0000000140B1BD60((short*)(&pArg2->n24)))
    {
        if (!ITEMMODSIsMagicProperty(&pArg2->n24))
            return 0;
        int nLocal1 = pArg2->n24;
        unsigned char nLocal2 = UNITS_GetDataSet((UNIT const*)pArg1);
        Object_140B1B7D0_1* pLocal3 = (Object_140B1B7D0_1*)sub_00000001408B8430(nLocal2, nLocal1);
        if (!pLocal3)
            return 0;
        if (pLocal3->an20[0] == 194)
            return 0;
    }
    int nLocal4 = 0;
    for (; nLocal4 < 5; ++nLocal4)
    {
        if (pArg2->an78[nLocal4] <= 0)
            break;
        if (ITEMSIsA(pArg1, pArg2->an78[nLocal4]))
            return 0;
    }
    nLocal4 = 0;
    for (; nLocal4 < 7; ++nLocal4)
    {
        if (pArg2->an6A[nLocal4] <= 0)
            return 0;
        if (ITEMSIsA(pArg1, pArg2->an6A[nLocal4]))
            return 1;
    }
    return 0;
}
