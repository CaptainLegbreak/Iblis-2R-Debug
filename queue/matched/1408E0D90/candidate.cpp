// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_1408E0D90;
struct Object_1408E0D90_1;
struct UNIT;
struct Object_1408E0D90_1
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
};
struct Object_1408E0D90
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
    char _unk0x15[0x3B];
    unsigned char n50;                      // 0x50
    unsigned char n51;                      // 0x51
    unsigned short n52;                     // 0x52
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* DataTablesGetItemStatCost(unsigned char, int);   // 0x0000000140506D80
// iblis: differs its verified types are not declared in this unit
bool sub_00000001408E59C0(void*, void*, int, int, unsigned char, void*, int);   // 0x00000001408E59C0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830

// 0x00000001408E0D90
bool sub_00000001408E0D90(Object_1408E0D90* pArg1, int nArg2, void* pArg3, int nArg4)
{
    unsigned char nLocal1 = UnitGetControl(sub_0000000140367E00()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(sub_0000000140367E00())) : GetGlobalInitParams()->n9CF;
    if (pArg1->n50 >= 2 && pArg1->n50 <= 5)
    {
        Object_1408E0D90_1* pLocal2 = (Object_1408E0D90_1*)DataTablesGetItemStatCost(nLocal1, pArg1->n52);
        if (pLocal2)
        {
            int nLocal3 = pArg1->n52;
            UNIT* pLocal4 = UnitGetControl(sub_0000000140367E00());
            int nLocal5 = StatsGetCurrentStat(pLocal4, nLocal3, 0);
            int nLocal6 = pLocal2->n14;
            int nLocal7 = nLocal5 >> nLocal6;
            nArg2 = nArg2 * nLocal7 >> pArg1->n51;
        }
    }
    nArg2 >>= pArg1->n14;
    return sub_00000001408E59C0(UnitGetControl(sub_0000000140367E00()), pArg1, nArg2, nArg4, 0, pArg3, 4);
}
