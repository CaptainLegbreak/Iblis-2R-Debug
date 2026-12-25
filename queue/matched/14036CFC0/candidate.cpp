// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ROOM;
struct UNIT;

void sub_000000014039AB00(int, int);   // 0x000000014039AB00
void* sub_000000014039E720();   // 0x000000014039E720
void DUNGEON_GetAdjacentRoomsListFromRoom(ROOM*, ROOM***, int*);   // 0x000000014090BA80
void* sub_000000014090E170(void*);   // 0x000000014090E170
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
int sub_00000001409F4340(void*);   // 0x00000001409F4340
// iblis: differs the result is used here

// 0x000000014036CFC0
void sub_000000014036CFC0(void* pArg1, int nArg2)
{
    ROOM* pLocal1 = (ROOM*)sub_000000014039E720();
    ROOM** pLocal2;
    unsigned int nLocal3;
    DUNGEON_GetAdjacentRoomsListFromRoom(pLocal1, &pLocal2, (int*)(&nLocal3));
    for (unsigned int nLocal4 = 0; nLocal4 < nLocal3; ++nLocal4)
    {
        pLocal1 = pLocal2[(unsigned long long)nLocal4];
        UNIT* pLocal5 = (UNIT*)sub_000000014090E170(pLocal1);
        while (pLocal5)
        {
            UNIT* pLocal6 = sub_00000001409F4150(pLocal5);
            int nLocal7 = UnitGetType(pLocal5);
            switch (nLocal7)
            {
            case 1:
            case 3:
            case 4:
                if (sub_00000001409F4340(pLocal5))
                    sub_000000014039AB00(UNITS_GetUnitId(pLocal5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Game.cpp", 162), nLocal7);
            }
            pLocal5 = pLocal6;
        }
    }
}
