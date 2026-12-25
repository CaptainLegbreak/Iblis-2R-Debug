// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405E9E40;
struct TargetingController;
struct UNIT;
struct Object_1405E9E40
{
    void* _unk0x00[2];
};
struct UNIT
{
    int dwUnitType;                         // 0x00
};

extern char g_0000000145C3F9D0[];   // 0x0000000145C3F9D0
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
int sub_000000014039EDF0(UNIT*);   // 0x000000014039EDF0
int sub_000000014039F820(void*, void*, int);   // 0x000000014039F820
int sub_000000014050C9A0(int, int);   // 0x000000014050C9A0
int sub_00000001405114B0(int);   // 0x00000001405114B0
int sub_00000001405114F0(int);   // 0x00000001405114F0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int sub_00000001409F46F0(void*);   // 0x00000001409F46F0
// iblis: differs the result is used here
int sub_00000001409F4750(void*);   // 0x00000001409F4750

// 0x00000001405E9E40
int GetUnitTargetType(TargetingController* pArg1, void* pArg2, void* pArg3)
{
    Object_1405E9E40 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145C3F9D0, 1);
    if (((UNIT*)pArg3)->dwUnitType == 1)
    {
        if (sub_000000014039EDF0((UNIT*)pArg3))
        {
            int nLocal2 = 6;
            sub_000000014033AAB0(&tLocal1);
            return nLocal2;
        }
        else if (!sub_00000001409F4750(pArg3) && sub_00000001409F46F0(pArg3))
        {
            int nLocal3 = 5;
            sub_000000014033AAB0(&tLocal1);
            return nLocal3;
        }
    }
    if (((UNIT*)pArg3)->dwUnitType == 0 || ((UNIT*)pArg3)->dwUnitType == 1)
    {
        int nLocal4 = UnitGetIdEx((UNIT*)pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\TargetingController.cpp", 0x484);
        if (((UNIT*)pArg3)->dwUnitType == 1)
            nLocal4 = sub_00000001405114B0(nLocal4);
        else if (sub_000000014039EDF0((UNIT*)pArg3))
        {
            int nLocal5 = 9;
            sub_000000014033AAB0(&tLocal1);
            return nLocal5;
        }
        if (nLocal4 == UnitGetIdEx((UNIT*)pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\TargetingController.cpp", 0x48E))
        {
            if (sub_00000001405114F0(UnitGetIdEx((UNIT*)pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\TargetingController.cpp", 0x490)) == 7)
            {
                int nLocal6 = 8;
                sub_000000014033AAB0(&tLocal1);
                return nLocal6;
            }
            else
            {
                int nLocal7 = 7;
                sub_000000014033AAB0(&tLocal1);
                return nLocal7;
            }
        }
        if (nLocal4 != -1)
        {
            if (sub_000000014050C9A0(UnitGetIdEx((UNIT*)pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\TargetingController.cpp", 0x49E), nLocal4))
            {
                int nLocal8 = 8;
                sub_000000014033AAB0(&tLocal1);
                return nLocal8;
            }
            else if (sub_00000001409F4750(pArg3) && sub_000000014039F820(UnitGetControl(sub_0000000140367E00()), pArg3, -1))
            {
                int nLocal9 = 10;
                sub_000000014033AAB0(&tLocal1);
                return nLocal9;
            }
        }
    }
    int nLocal10;
    int nLocal11;
    int nLocal12;
    int nLocal13;
    int nLocal14;
    switch (((UNIT*)pArg3)->dwUnitType)
    {
    case 0:
        nLocal14 = 0;
        sub_000000014033AAB0(&tLocal1);
        return nLocal14;
        break;
    case 1:
        nLocal13 = 1;
        sub_000000014033AAB0(&tLocal1);
        return nLocal13;
        break;
    case 2:
        nLocal12 = 2;
        sub_000000014033AAB0(&tLocal1);
        return nLocal12;
        break;
    case 4:
        nLocal11 = 3;
        sub_000000014033AAB0(&tLocal1);
        return nLocal11;
        break;
    case 5:
        nLocal10 = 4;
        sub_000000014033AAB0(&tLocal1);
        return nLocal10;
    }
    int nLocal15 = -1;
    sub_000000014033AAB0(&tLocal1);
    return nLocal15;
}
