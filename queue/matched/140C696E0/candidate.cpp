// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_140C696E0;
struct Object_140C696E0_1;
struct Object_140C696E0_2;
struct UNIT;
struct Object_140C696E0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    char _unk0x12[0x6];
};
struct Object_140C696E0_1
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140C696E0
{
    UNIT* p00;                              // 0x00
    char _unk0x08[0x8];
    Object_140C696E0_1* p10;                // 0x10
};

int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_00000001409F8DC0(UNIT*, unsigned char, int);   // 0x00000001409F8DC0
void sub_0000000140B0CE90(unsigned char, int, int, void*, int);   // 0x0000000140B0CE90
int sub_0000000140C69360(int);   // 0x0000000140C69360

// 0x0000000140C696E0
bool sub_0000000140C696E0(Object_140C696E0* pArg1, int nArg2)
{
    if (StatsGetState(pArg1->p00, 186))
        return false;
    int nLocal1 = !UnitGetType(pArg1->p00) ? 13 : 11;
    if (Byte(pArg1->p10->n106) == Byte(1))
        nLocal1 = !UnitGetType(pArg1->p00) ? 11 : 0;
    if (nArg2 <= 0 || nArg2 >= nLocal1)
        return false;
    int nLocal2 = 11;
    if (!UnitGetType(pArg1->p00))
        nLocal2 = sub_00000001409F8DC0(pArg1->p00, 0, Byte(pArg1->p10->n106) != Byte(1) ? 1 : 0);
    Object_140C696E0_2 tLocal3;
    tLocal3.n00 = -1;
    tLocal3.n04 = -1;
    tLocal3.n08 = 1;
    tLocal3.n0C = -1;
    tLocal3.n10 = 0;
    tLocal3.n11 = 0;
    int nLocal4 = sub_0000000140C69360(nArg2);
    unsigned char nLocal5 = UnitGetGameVersion((UNIT const*)pArg1->p00);
    sub_0000000140B0CE90(nLocal5, nLocal2, 0, &tLocal3, nLocal4);
    return tLocal3.n0C >= 0 || tLocal3.n00 >= 0 || tLocal3.n08 >= 0 || tLocal3.n04 >= 0;
}
