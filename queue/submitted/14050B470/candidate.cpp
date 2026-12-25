// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_14050B470;
struct Object_14050B470
{
    char _unk0x00[0x48];
    int n48;                            // 0x48
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
int sub_000000014063BE40(int, int, int);   // 0x000000014063BE40
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x000000014050B470
int sub_000000014050B470(void* pArg1)
{
    Object_14050B470* pLocal1 = (Object_14050B470*)pArg1;
    if (pLocal1)
    {
        int nLocal2 = pLocal1->n48;
        int nLocal3 = UnitGetIdEx(UnitGetControl(sub_0000000140367E00()), "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp", 0x560);
        return sub_000000014063BE40(nLocal3, nLocal2, 2);
    }
    return 0;
}
