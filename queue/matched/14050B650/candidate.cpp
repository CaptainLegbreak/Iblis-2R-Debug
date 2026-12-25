// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14050F000;
struct UNIT;
struct Object_14050B650;
struct Object_14050B650
{
    char _unk0x00[0x48];
    int n48;                            // 0x48
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_0000000140482D00(int, int, int);   // 0x0000000140482D00
void sub_000000014050F000(Object_14050F000*, unsigned short);   // 0x000000014050F000
int sub_000000014063BE40(int, int, int);   // 0x000000014063BE40
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x000000014050B650
void sub_000000014050B650(void* pArg1)
{
    Object_14050B650* pLocal1 = (Object_14050B650*)pArg1;
    if (!pLocal1)
    {
        return;
    }
    sub_000000014050F000((Object_14050F000*)pLocal1, 1);
    int nLocal2 = pLocal1->n48;
    int nLocal3 = UnitGetIdEx(UnitGetControl(sub_0000000140367E00()), "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp", 0x5B9);
    int nLocal4 = sub_000000014063BE40(nLocal3, nLocal2, 1);
    int nLocal5 = pLocal1->n48;
    sub_0000000140482D00(0, nLocal5, nLocal4);
}
