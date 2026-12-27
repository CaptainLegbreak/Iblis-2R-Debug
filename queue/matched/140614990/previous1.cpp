// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DynamicPathStrc;
struct UNIT;
struct Object_140614990;
struct Object_140614990
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    unsigned char a10[1];
    unsigned char n11;                  // 0x11
    unsigned char n12;                  // 0x12
    unsigned char n13;                  // 0x13
    unsigned char n14;                  // 0x14
    unsigned char n15;                  // 0x15
    unsigned char n16;                  // 0x16
    unsigned char n17;                  // 0x17
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
short sub_00000001403A8E10(unsigned char, int);   // 0x00000001403A8E10
int sub_00000001403A8EA0(UNIT*);   // 0x00000001403A8EA0
int sub_00000001409A26A0(UNIT*, UNIT*);   // 0x00000001409A26A0
bool PATH_GetDirection(void*);   // 0x00000001409E8A50
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
bool sub_0000000140ADBB00(unsigned char);   // 0x0000000140ADBB00
void sub_0000000140ADBB40(unsigned char, int*, int*);   // 0x0000000140ADBB40

// 0x0000000140614990
int MONSTER_CheckMonsterFacing(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (UnitGetType((UNIT*)pArg2) != 1)
    {
        return 0;
    }
    int nLocal1 = sub_00000001403A8EA0((UNIT*)pArg2);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    if (sub_00000001403A8E10(nLocal2, nLocal1) != 298)
    {
        return 0;
    }
    int nLocal3 = sub_00000001409A26A0((UNIT*)pArg1, (UNIT*)pArg2);
    if (nLocal3 > 1)
    {
        return 0;
    }
    unsigned char nLocal4 = (unsigned char)PATH_GetDirection(sub_00000001409F41F0((UNIT*)pArg2));
    unsigned char nLocal5 = (unsigned char)sub_0000000140ADBB00(nLocal4);
    Object_140614990 tLocal6;
    *(unsigned char*)((char*)&tLocal6 + 16) = 6;
    tLocal6.n11 = 7;
    tLocal6.n12 = 0;
    tLocal6.n13 = 1;
    tLocal6.n14 = 2;
    tLocal6.n15 = 3;
    tLocal6.n16 = 4;
    tLocal6.n17 = 5;
    nLocal5 = tLocal6.a10[(unsigned int)nLocal5];
    int nLocal7;
    sub_0000000140ADBB40(nLocal5, &nLocal7, (int*)(&tLocal6));
    tLocal6.n04 = UnitGetGameX((UNIT*)pArg2) + nLocal7 * 3;
    tLocal6.n08 = UnitGetGameY((UNIT*)pArg2) + tLocal6.n00 * 3;
    if (tLocal6.n04 == UnitGetGameX((UNIT*)pArg1) && tLocal6.n08 == UnitGetGameY((UNIT*)pArg1))
    {
        return nLocal4;
    }
    return 0;
}
