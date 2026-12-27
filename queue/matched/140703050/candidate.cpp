// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14090BA80;
struct UNIT;
struct ROOM;
struct Room;
struct Object_140703050;
struct Object_140703050
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int _unk0x0C;
    void* p10;                          // 0x10
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_000000014041E790(unsigned char, int, int);   // 0x000000014041E790
int sub_00000001407080E0(UNIT*, UNIT*, int);   // 0x00000001407080E0
int sub_00000001407086F0(void*, int, int, int);   // 0x00000001407086F0
void DUNGEON_GetAdjacentRoomsListFromRoom(Object_14090BA80*, void**, int*);   // 0x000000014090BA80
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
void* sub_000000014090E170(void*);   // 0x000000014090E170
int PATH_ComputeSquaredDistance(int, int, int, int);   // 0x00000001409EA270
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870

// 0x0000000140703050
void SKILLS_ScanArea(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, void* pArg6, void* pArg7, int nArg8)
{
    if (!pArg1 || !pArg6 || !nArg4)
    {
        return;
    }
    void* pLocal1 = UnitGetRoom((UNIT*)pArg1);
    if (!pLocal1)
    {
        return;
    }
    if (!nArg2 || !nArg3)
    {
        nArg2 = UnitGetGameX((UNIT*)pArg1);
        nArg3 = UnitGetGameY((UNIT*)pArg1);
    }
    if (!nArg5)
    {
        nArg5 = 0x583;
    }
    Object_140703050 tLocal2;
    tLocal2.p00 = pArg1;
    tLocal2.p10 = pArg7;
    tLocal2.n08 = 0;
    int nLocal3 = nArg4 * nArg4;
    int nLocal5;
    void* pLocal4;
    DUNGEON_GetAdjacentRoomsListFromRoom((Object_14090BA80*)pLocal1, &pLocal4, &nLocal5);
    unsigned int nLocal6 = 0;
    for (; nLocal6 < (unsigned int)nLocal5; ++nLocal6)
    {
        if (nArg5 & 0x2000 && DungeonTestRoomTown((Room*)((long long*)pLocal4)[nLocal6]))
        {
            continue;
        }
        if (!sub_00000001407086F0((void*)((long long*)pLocal4)[nLocal6], nArg2, nArg3, nArg4))
        {
            continue;
        }
        void* pLocal7 = sub_000000014090E170((void*)((long long*)pLocal4)[nLocal6]);
        while (pLocal7)
        {
            void* pLocal8 = sub_00000001409F4150((UNIT*)pLocal7);
            if (pLocal7 == pArg1)
            {
                goto L_703307;
            }
            int nLocal9 = UnitGetGameY((UNIT*)pLocal7);
            int nLocal10;
            if (nLocal3 < PATH_ComputeSquaredDistance(nArg2, nArg3, (nLocal10 = UnitGetGameX((UNIT*)pLocal7)), nLocal9))
            {
                goto L_703307;
            }
            if (!sub_00000001407080E0((UNIT*)pArg1, (UNIT*)pLocal7, nArg5))
            {
                goto L_703307;
            }
            if (nArg8 && UnitGetType((UNIT*)pLocal7) == 1)
            {
                int nLocal11 = UnitGetClassEx((UNIT*)pLocal7, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 708);
                unsigned char nLocal12 = UnitGetGameVersion((UNIT const*)pArg1);
                if (sub_000000014041E790(nLocal12, nLocal11, 27))
                {
                    goto L_703307;
                }
            }
            if (((int (*)(void*, void*))pArg6)(&tLocal2, pLocal7))
            {
                ++tLocal2.n08;
            }
L_703307:;
            pLocal7 = pLocal8;
        }
    }
}
