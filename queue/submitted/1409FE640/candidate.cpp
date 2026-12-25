// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409FE640;
struct UNIT;
struct Object_1409FE640
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
};

void* sub_00000001403A83B0(unsigned char, int);   // 0x00000001403A83B0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* Weapon(UNIT*);   // 0x00000001409FD420
bool sub_0000000140A48D70(UNIT*);   // 0x0000000140A48D70

// 0x00000001409FE640
int sub_00000001409FE640(UNIT* pArg1)
{
    int nLocal1 = UnitGetType(pArg1);
    if (nLocal1 == 0)
    {
        UNIT* pLocal2 = (UNIT*)Weapon(pArg1);
        if (pLocal2)
            return sub_0000000140A48D70(pLocal2);
        else
            return 1;
    }
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pArg1);
    if (nLocal1 == 1)
    {
        Object_1409FE640* pLocal4 = (Object_1409FE640*)sub_00000001403A83B0(nLocal3, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x173E));
        if (!pLocal4)
            return 0;
        return pLocal4->n14;
    }
    return 0;
}
