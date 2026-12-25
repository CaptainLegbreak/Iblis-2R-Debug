// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406585A0;
struct ROOM;
struct UNIT;
struct Object_1406585A0
{
    char _unk0x00[0x98];
    int an98[1];                            // 0x98
    char _unk0x9C[0x3C];
    unsigned char anD8[1];                  // 0xD8
    char _unk0xD9[0x10];
    unsigned char anE9[1];                  // 0xE9
};
struct UNIT
{
    char _unk0x00[0xC];
    unsigned int dwAnimMode;                // 0x0C
    Object_1406585A0** pMonsterData;        // 0x10
    char _unk0x18[0x44];
    int nSeqCurrentFramePrecise;            // 0x5C
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_00000001403A0330(UNIT*, int);   // 0x00000001403A0330
int sub_000000014053CA60(void*, int);   // 0x000000014053CA60
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
void sub_00000001409F4840(void*, int);   // 0x00000001409F4840
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void UNITS_BlockCollisionPath(UNIT*, ROOM*, int, int);   // 0x00000001409F85B0
void UNITS_FreeCollisionPath(UNIT*);   // 0x00000001409F8660
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001406585A0
void sub_00000001406585A0(UNIT* pArg1, int nArg2, int nArg3)
{
    UNIT* pLocal1 = pArg1;
    Object_1406585A0* pLocal2 = *pArg1->pMonsterData;
    if (nArg3 >= 8)
    {
        (void)(nArg3 < 8 || (_wassert((wchar_t const*)L"nParam2 < NUM_OBJECTMODES", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Object.cpp", 597), 0));
        return;
    }
    int nLocal3 = (*pArg1->pMonsterData)->an98[3];
    int nLocal4 = (*pArg1->pMonsterData)->an98[1];
    if (nArg3 == 0 && pArg1->dwAnimMode == 2 && nLocal3 != 256)
    {
        pArg1->nSeqCurrentFramePrecise = (*pArg1->pMonsterData)->anE9[nArg3];
        sub_00000001403A0330(pLocal1, 3);
        sub_000000014053CA60(pLocal1, 0);
        sub_00000001409F4720(pLocal1, 0);
        int nLocal5 = UnitGetGameY(pLocal1);
        int nLocal6 = UnitGetGameX(pLocal1);
        ROOM* pLocal7 = UnitGetRoom(pLocal1);
        UNITS_BlockCollisionPath(pLocal1, pLocal7, nLocal6, nLocal5);
    }
    else if (nArg3 == 2 && pArg1->dwAnimMode == 0 && nLocal4 != 256)
    {
        sub_00000001403A0330(pLocal1, 1);
        sub_000000014053CA60(pLocal1, 0);
        sub_00000001409F4720(pLocal1, 0);
        pArg1->nSeqCurrentFramePrecise = (*pArg1->pMonsterData)->anE9[nArg3];
    }
    else
    {
        sub_00000001409F4720(pLocal1, nArg2);
        if (nArg3 != pArg1->dwAnimMode)
        {
            if (nArg3 == 4 || nArg3 == 2 || nArg3 == 5)
            {
                if (pArg1->dwAnimMode != 5 && pArg1->dwAnimMode != 2 && pArg1->dwAnimMode != 4)
                    UNITS_FreeCollisionPath(pLocal1);
            }
            else if (nArg3 == 0 && pArg1->dwAnimMode != 0)
            {
                int nLocal8 = UnitGetGameY(pLocal1);
                int nLocal9 = UnitGetGameX(pLocal1);
                ROOM* pLocal10 = UnitGetRoom(pLocal1);
                UNITS_BlockCollisionPath(pLocal1, pLocal10, nLocal9, nLocal8);
            }
            sub_00000001403A0330(pLocal1, nArg3);
            sub_000000014053CA60(pLocal1, 0);
        }
        pArg1->nSeqCurrentFramePrecise = (*pArg1->pMonsterData)->anE9[nArg3];
    }
    sub_00000001409F4840(pArg1, !pLocal2->anD8[(unsigned long long)pArg1->dwAnimMode] ? 1 : 0);
}
