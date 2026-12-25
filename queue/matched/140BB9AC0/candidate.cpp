// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_140BB9AC0)(void*);
struct D2ClientStrc;
struct D2UnitStrc;
struct ROOM;
struct UNIT;

void DUNGEON_GetAdjacentRoomsListFromRoom(ROOM*, ROOM***, int*);   // 0x000000014090BA80
void sub_000000014090CBB0(ROOM*, int, int);   // 0x000000014090CBB0
void* sub_000000014090E170(void*);   // 0x000000014090E170
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void UNITS_FreeCollisionPath(UNIT*);   // 0x00000001409F8660
void UNITROOM_RemoveUnitFromRoom(D2UnitStrc*);   // 0x0000000140A81840
void sub_0000000140C08680(void*, void*);   // 0x0000000140C08680
void sub_0000000140C7A010(void*, void*);   // 0x0000000140C7A010
void sub_0000000140C98F80(void*, void*);   // 0x0000000140C98F80
D2ClientStrc* sub_0000000140C99910(UNIT*);   // 0x0000000140C99910

// 0x0000000140BB9AC0
int sub_0000000140BB9AC0(void* pArg1, ROOM* pArg2, int nArg3, Fn_140BB9AC0 pArg4, UNIT* pArg5)
{
    void** pLocal1;
    unsigned int nLocal2;
    DUNGEON_GetAdjacentRoomsListFromRoom(pArg2, (ROOM***)(&pLocal1), (int*)(&nLocal2));
    for (unsigned int nLocal3 = 0; nLocal3 < nLocal2; ++nLocal3)
    {
        void* pLocal4 = pLocal1[(unsigned long long)nLocal3];
        UNIT* pLocal5 = (UNIT*)sub_000000014090E170(pLocal4);
        while (pLocal5)
        {
            UNIT* pLocal6 = sub_00000001409F4150(pLocal5);
            if (pArg4(pLocal5))
            {
                if (UnitGetType(pLocal5) == 3)
                {
                    if (pArg5)
                        sub_0000000140C7A010(sub_0000000140C99910(pArg5), pLocal5);
                }
                else
                {
                    int nLocal7 = UNITS_GetUnitId(pLocal5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 728);
                    int nLocal8 = UnitGetType(pLocal5);
                    ROOM* pLocal9 = UnitGetRoom(pLocal5);
                    sub_000000014090CBB0(pLocal9, nLocal8, nLocal7);
                }
                UNITS_FreeCollisionPath(pLocal5);
                UNITROOM_RemoveUnitFromRoom((D2UnitStrc*)pLocal5);
                if (UnitGetType(pLocal5) == 4)
                    sub_0000000140C08680(pArg1, pLocal5);
                if (UnitGetType(pLocal5) == 3)
                    sub_0000000140C98F80(pArg1, pLocal5);
            }
            pLocal5 = pLocal6;
        }
    }
    return 1;
}
