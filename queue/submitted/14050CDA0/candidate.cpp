// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Unit_00000001400E7DA0;
struct Object_14050CDA0;
struct Object_14050CDA0
{
    char _unk0x00[0x4C];
    int n4C;                            // 0x4C
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
Unit_00000001400E7DA0* FindUnit(int);   // 0x000000014050E180
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x000000014050CDA0
int ROSTER_GetOtherPartyLife(int nArg1)
{
    Object_14050CDA0* pLocal1 = (Object_14050CDA0*)FindUnit(nArg1);
    void* pLocal2 = UnitGetControl(sub_0000000140367E00());
    int nLocal3 = UnitGetIdEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp", 0x944);
    if (nArg1 != nLocal3 && pLocal1)
    {
        return pLocal1->n4C;
    }
    return 0;
}
