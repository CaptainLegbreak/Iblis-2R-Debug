// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_1409F7650_1;
struct Object_140489D40;
struct Object_140489D40
{
    char _unk0x00[0xFC];
    unsigned char nFC;                  // 0xFC
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void UNITS_GetCoords(UNIT*, Object_1409F7650_1*);   // 0x00000001409F7650
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001409FF8A0(UNIT*);   // 0x00000001409FF8A0
// iblis: differs the types here are placeholders, and the code is the same

// one object in the frame
struct Group_140489D40_7
{
    unsigned int nLocal7;
    unsigned int nLocal8;
};

// one object in the frame
struct Group_140489D40_4
{
    unsigned int nLocal4;
    unsigned int nLocal5;
};

// one object in the frame
struct Group_140489D40_6
{
    unsigned int nLocal6;
    unsigned int nLocal9;
};

// 0x0000000140489D40
int SELECT_CheckDoorSideB(void* pArg1, void* pArg2)
{
    int nLocal1 = UnitGetMode((UNIT const*)pArg1);
    if (nLocal1)
    {
        return 0;
    }
    Object_140489D40* pLocal2 = (Object_140489D40*)sub_00000001409FF8A0((UNIT*)pArg1);
    void* pLocal3 = sub_000000014039CEC0(sub_0000000140367E00());
    Group_140489D40_4 tGroup4;
    if (pLocal3)
    {
        UNITS_GetCoords((UNIT*)pLocal3, (Object_1409F7650_1*)(&tGroup4.nLocal4));
    }
    else
    {
        tGroup4.nLocal4 = 0;
        tGroup4.nLocal5 = 0;
    }
    Group_140489D40_6 tGroup6;

    UNITS_GetCoords((UNIT*)pArg1, (Object_1409F7650_1*)(&tGroup6.nLocal6));
    Group_140489D40_7 tGroup7;
    UNITS_GetCoords((UNIT*)pArg2, (Object_1409F7650_1*)(&tGroup7.nLocal7));
    if (pLocal2->nFC == 1)
    {
        if ((tGroup7.nLocal8 > tGroup6.nLocal9 && tGroup6.nLocal9 > tGroup4.nLocal5) || (tGroup7.nLocal8 < tGroup6.nLocal9 && tGroup6.nLocal9 < tGroup4.nLocal5))
        {
            return 1;
        }
    }
    else
    {
        if ((tGroup7.nLocal7 < tGroup6.nLocal6 && tGroup6.nLocal6 < tGroup4.nLocal4) || (tGroup7.nLocal7 > tGroup6.nLocal6 && tGroup6.nLocal6 > tGroup4.nLocal4))
        {
            return 1;
        }
    }
    return 0;
}
