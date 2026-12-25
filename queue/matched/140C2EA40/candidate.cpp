// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C2EA40;
struct Object_140C2EA40_1;
struct Object_140C2EA40_2;
struct UNIT;
struct sub_0000000140915D60_Owner;
struct Object_140C2EA40_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};
struct Object_140C2EA40_1
{
    Object_140C2EA40** p00;                 // 0x00
    UNIT** p08;                             // 0x08
    unsigned char* p10;                     // 0x10
};
struct Object_140C2EA40
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};
struct sub_0000000140915D60_Owner
{
    int n00;                                // 0x00
};

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_0000000140915D60(sub_0000000140915D60_Owner*, int);   // 0x0000000140915D60
int sub_0000000140C23DD0(void*, int, int, int, int, unsigned char);   // 0x0000000140C23DD0
int sub_0000000140C23E70(int, int, int, int);   // 0x0000000140C23E70
void sub_0000000140C2F840(void*, void*);   // 0x0000000140C2F840

// 0x0000000140C2EA40
void sub_0000000140C2EA40(Object_140C2EA40_1* pArg1, sub_0000000140915D60_Owner* pArg2)
{
    void* pLocal1 = &(*pArg1->p00)->n40;
    Object_140C2EA40_2 tLocal2;
    tLocal2.n00 = pArg2->n00;
    unsigned char nLocal3 = *pArg1->p10;
    int nLocal4 = StatsGetCurrentStat(*pArg1->p08, 332, 0);
    int nLocal5 = sub_0000000140915D60(pArg2, 58);
    int nLocal6 = sub_0000000140915D60(pArg2, 57);
    UNIT* pLocal7 = *pArg1->p08;
    tLocal2.n04 = sub_0000000140C23DD0(pLocal7, nLocal6, nLocal5, nLocal4, 0, nLocal3);
    int nLocal8 = sub_0000000140915D60(pArg2, 326);
    int nLocal9 = StatsGetCurrentStat(*pArg1->p08, 101, 0);
    int nLocal10 = sub_0000000140915D60(pArg2, 59);
    tLocal2.n08 = sub_0000000140C23E70(nLocal10, nLocal9, 0, nLocal8);
    sub_0000000140C2F840(pLocal1, &tLocal2);
}
