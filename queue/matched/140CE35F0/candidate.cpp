// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140CE35F0;
struct ROOM;
struct UNIT;
struct Object_140CE35F0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    unsigned short n02;                     // 0x02
    int n04;                                // 0x04
};

void DUNGEON_GetAdjacentRoomsListFromRoom(ROOM*, ROOM***, int*);   // 0x000000014090BA80
void* sub_000000014090E170(void*);   // 0x000000014090E170
int sub_00000001409A2640(UNIT*, UNIT*);   // 0x00000001409A2640
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
bool sub_0000000140D9AFE0(void*, void*, void*, int);   // 0x0000000140D9AFE0
void sub_0000000140D9E050(void*, void*, int, unsigned short);   // 0x0000000140D9E050

// 0x0000000140CE35F0
int sub_0000000140CE35F0(void* pArg1, UNIT* pArg2, Object_140CE35F0* pArg3)
{
    if (pArg3->n01 != 2)
        return 1;
    void** pLocal1 = nullptr;
    unsigned int nLocal2 = 0;
    DUNGEON_GetAdjacentRoomsListFromRoom(UnitGetRoom(pArg2), (ROOM***)(&pLocal1), (int*)(&nLocal2));
    UNIT* pLocal3 = nullptr;
    for (unsigned int nLocal4 = 0; nLocal4 < nLocal2 && !pLocal3; ++nLocal4)
    {
        for (UNIT* pLocal5 = (UNIT*)sub_000000014090E170(pLocal1[(unsigned long long)nLocal4]); pLocal5 && !pLocal3; pLocal5 = sub_00000001409F4150(pLocal5))
        {
            if (UnitGetType(pLocal5) == 2 && UNITS_GetUnitId(pLocal5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x16D9) == pArg3->n04)
                pLocal3 = pLocal5;
        }
    }
    if (!pLocal3)
        return 1;
    unsigned int nLocal6 = sub_00000001409A2640(pLocal3, pArg2);
    if (pArg3->n02 != 0x4EC9 && nLocal6 > 50)
        return 1;
    if (!sub_0000000140D9AFE0(pArg1, pLocal3, pArg2, pArg3->n02))
        return 1;
    sub_0000000140D9E050(pArg1, pArg2, -1, pArg3->n02);
    return 0;
}
