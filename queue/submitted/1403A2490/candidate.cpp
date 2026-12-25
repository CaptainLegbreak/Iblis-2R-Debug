// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;
struct UNIT
{
    int dwUnitType;                         // 0x00
    char _unk0x04[0x154];
    UNIT* p158;                             // 0x158
};

void* sub_000000014039C7B0(int, int);   // 0x000000014039C7B0
void sub_000000014049B390(void*);   // 0x000000014049B390
void sub_00000001404AD780(void*);   // 0x00000001404AD780
bool sub_00000001406577F0(void*);   // 0x00000001406577F0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x00000001403A2490
void sub_00000001403A2490(UNIT** pArg1)
{
    for (int nLocal1 = 0; nLocal1 < 128; ++nLocal1)
    {
        UNIT* pLocal2 = pArg1[nLocal1];
        while (pLocal2)
        {
            UNIT* pLocal3 = pLocal2->p158;
            int nLocal4 = UNITS_GetUnitId(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0x527);
            int nLocal5 = UnitGetType(pLocal2);
            sub_000000014049B390(pLocal2);
            pLocal2 = (UNIT*)sub_000000014039C7B0(nLocal4, nLocal5);
            if (pLocal2)
            {
                if (pLocal2->dwUnitType == 1)
                    sub_00000001404AD780(pLocal2);
                else if (pLocal2->dwUnitType == 2)
                    sub_00000001406577F0(pLocal2);
            }
            pLocal2 = pLocal3;
        }
    }
}
