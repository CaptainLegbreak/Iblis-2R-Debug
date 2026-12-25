// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

bool sub_00000001403695B0();   // 0x00000001403695B0
void sub_00000001403A6290(void*);   // 0x00000001403A6290
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* DEBUG_GetUnitFromTypeAndGUID(int, int);   // 0x0000000140BC4CB0

// 0x000000014065E600
void* sub_000000014065E600(UNIT* pArg1)
{
    if (!pArg1)
        return nullptr;
    if (sub_00000001403695B0())
    {
        int nLocal1 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugPanel.cpp", 370);
        int nLocal2 = UnitGetType(pArg1);
        return DEBUG_GetUnitFromTypeAndGUID(nLocal2, nLocal1);
    }
    if (0)
        sub_00000001403A6290(&pArg1);
    return nullptr;
}
