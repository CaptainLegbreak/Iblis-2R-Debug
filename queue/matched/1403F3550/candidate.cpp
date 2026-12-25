// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ROOM;
struct UNIT;

void* sub_000000014039C750(int, int);   // 0x000000014039C750
void* UnitGetCenterRoom();   // 0x000000014039E720
void sub_00000001403F33F0(void*, unsigned char);   // 0x00000001403F33F0
void DUNGEON_GetAdjacentRoomsListFromRoom(ROOM*, ROOM***, int*);   // 0x000000014090BA80
void* sub_000000014090E170(void*);   // 0x000000014090E170
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
unsigned int UNITS_GetUnitMode(UNIT const*);   // 0x00000001409F3EF0
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150

// 0x00000001403F3550
void sub_00000001403F3550(ROOM* pArg1)
{
    if (!pArg1)
        pArg1 = (ROOM*)UnitGetCenterRoom();
    if (!pArg1)
        return;
    ROOM** pLocal1;
    unsigned int nLocal2;
    DUNGEON_GetAdjacentRoomsListFromRoom(pArg1, &pLocal1, (int*)(&nLocal2));
    for (unsigned int nLocal3 = 0; nLocal3 < nLocal2; ++nLocal3)
    {
        pArg1 = pLocal1[(unsigned long long)nLocal3];
        UNIT* pLocal4 = (UNIT*)sub_000000014090E170(pArg1);
        while (pLocal4)
        {
            switch (UnitGetType(pLocal4))
            {
            case 0:
            case 1:
                if (pLocal4)
                {
                    unsigned int nLocal5 = UNITS_GetUnitMode((UNIT const*)pLocal4);
                    if (nLocal5 == 0 || nLocal5 == 12)
                        break;
                    int nLocal6 = UnitGetType(pLocal4);
                    int nLocal7 = UNITS_GetUnitId(pLocal4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\scroll.cpp", 224);
                    void* pLocal8 = sub_000000014039C750(nLocal7, nLocal6);
                    if (pLocal8)
                        sub_00000001403F33F0(pLocal8, 128);
                    sub_00000001403F33F0(pLocal4, 255);
                }
                break;
            case 3:
                sub_00000001403F33F0(pLocal4, 172);
            }
            pLocal4 = sub_00000001409F4150(pLocal4);
        }
    }
}
