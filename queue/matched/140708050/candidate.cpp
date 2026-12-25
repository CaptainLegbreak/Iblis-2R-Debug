// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int sub_000000014050C9A0(int, int);   // 0x000000014050C9A0
int sub_00000001405114B0_GetPetOwnerId(int);   // 0x00000001405114B0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x0000000140708050
int SKILLS_IsAlliedUnit(void* pArg1, void* pArg2)
{
    int nLocal1 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 397);
    if (UnitGetType((UNIT*)pArg2) == 1)
    {
        nLocal1 = sub_00000001405114B0_GetPetOwnerId(nLocal1);
        if (nLocal1 == -1)
        {
            return 0;
        }
    }
    if (!sub_000000014050C9A0(UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 408), nLocal1))
    {
        return 0;
    }
    return 1;
}
