// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408E1EE0;
struct Object_1408E1EE0_1;
struct UNIT;
struct Object_1408E1EE0_1
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
};
struct Object_1408E1EE0
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
    char _unk0x15[0x3B];
    unsigned char n50;                      // 0x50
    unsigned char n51;                      // 0x51
    unsigned short n52;                     // 0x52
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_0000000140446210(void*);   // 0x0000000140446210
void* DataTablesGetItemStatCost(unsigned char, int);   // 0x0000000140506D80
bool sub_0000000140561820(void*);   // 0x0000000140561820
void* sub_00000001405628F0(void*);   // 0x00000001405628F0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
bool sub_0000000140A406E0(void*);   // 0x0000000140A406E0
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0

// 0x00000001408E1EE0
int sub_00000001408E1EE0(UNIT* pArg1, int nArg2, int nArg3, Object_1408E1EE0* pArg4, void* pArg5, unsigned char nArg6)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    if (pArg4->n50 >= 2 && pArg4->n50 <= 5)
    {
        Object_1408E1EE0_1* pLocal2 = (Object_1408E1EE0_1*)DataTablesGetItemStatCost(nLocal1, pArg4->n52);
        if (!pLocal2)
        {
            int nLocal3 = 0;
            sub_0000000140446210(pArg5);
            return nLocal3;
        }
        int nLocal4;
        if (UnitGetType(pArg1) == 4 && sub_0000000140A406E0(pArg1) && sub_0000000140561820(pArg5))
        {
            int nLocal5 = *(int*)sub_00000001405628F0(pArg5);
            int nLocal6 = pLocal2->n14;
            nLocal4 = nLocal5 >> nLocal6;
        }
        else
        {
            int nLocal7 = pArg4->n52;
            UNIT* pLocal8 = UnitGetControl(sub_0000000140367E00());
            int nLocal9 = StatsGetCurrentStat(pLocal8, nLocal7, 0);
            int nLocal10 = pLocal2->n14;
            nLocal4 = nLocal9 >> nLocal10;
        }
        int nLocal11 = nLocal4;
        nArg3 = nArg3 * nLocal11 >> pArg4->n51;
    }
    if (!nArg6 || pArg4->n50)
        nArg3 >>= pArg4->n14;
    switch (nArg2)
    {
    case 122:
        if (pArg1 && UnitGetType(pArg1) == 4 && ITEMSIsA(pArg1, 57))
            nArg3 += 50;
    }
    int nLocal12 = nArg3;
    sub_0000000140446210(pArg5);
    return nLocal12;
}
