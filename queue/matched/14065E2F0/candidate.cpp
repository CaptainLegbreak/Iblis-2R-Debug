// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14065E2F0;
struct UNIT;
struct Object_14065E2F0
{
    char _unk0x00[0x38];
};

void sub_0000000140488B70(void*);   // 0x0000000140488B70
void* sub_000000014048D3C0(void*);   // 0x000000014048D3C0
void* sub_000000014048D490(void*);   // 0x000000014048D490
bool sub_000000014056C1E0(int, int, int, unsigned char);   // 0x000000014056C1E0
void* sub_0000000140674D00(void*);   // 0x0000000140674D00
void sub_0000000140678D70(void*);   // 0x0000000140678D70
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_00000001409F4340(void*);   // 0x00000001409F4340
// iblis: differs the result is used here
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014065E2F0
void sub_000000014065E2F0()
{
    Object_14065E2F0 tLocal1;
    sub_0000000140674D00(&tLocal1);
    sub_0000000140488B70(&tLocal1);
    Object_14065E2F0* pLocal2 = &tLocal1;
    UNIT** pLocal3 = (UNIT**)sub_000000014048D3C0(pLocal2);
    for (UNIT** pLocal4 = (UNIT**)sub_000000014048D490(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        UNIT* pLocal5 = *pLocal3;
        LogWrite((char const*)"UnitPicking", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugPanel.cpp", 318, (char const*)"Selected unit %d", UNITS_GetUnitId(pLocal5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugPanel.cpp", 318));
        unsigned char nLocal6;
        if (sub_00000001409F4340(pLocal5))
            nLocal6 = 1;
        else
            nLocal6 = 0;
        int nLocal7 = UNITS_GetUnitClassId(pLocal5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugPanel.cpp", 320);
        int nLocal8 = UnitGetType(pLocal5);
        int nLocal9 = UNITS_GetUnitId(pLocal5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugPanel.cpp", 320);
        sub_000000014056C1E0(nLocal9, nLocal8, nLocal7, nLocal6);
    }
    sub_0000000140678D70(&tLocal1);
}
