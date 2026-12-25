// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ROOM;
struct UNIT;

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140CA3EF0(void*, void*, int, int, int, int, int, unsigned short);   // 0x0000000140CA3EF0
// iblis: differs the class name of a placeholder constructor is not the function's name
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140CC45A0(void*, void*, int, int, int, int);   // 0x0000000140CC45A0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140CC4750(void*, void*, void*);   // 0x0000000140CC4750
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x0000000140CA4B90
int sub_0000000140CA4B90(void* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, unsigned short nArg9)
{
    int nLocal1 = 0;
    if (!pArg2)
        return 0;
    ROOM* pLocal2 = UnitGetRoom(pArg2);
    int nLocal3 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterSpawn.cpp", 0x469);
    for (int nLocal4 = 0; nLocal4 < nArg8; ++nLocal4)
    {
        void* pLocal5 = sub_0000000140CA3EF0(pArg1, pLocal2, nArg3, nArg4, nArg5, nArg6, nArg7, nArg9);
        if (pLocal5)
        {
            nLocal1 = 1;
            sub_0000000140CC45A0(pArg1, pLocal5, nLocal3, 1, 0, 0);
            sub_0000000140CC4750(pArg1, pArg2, pLocal5);
        }
    }
    return nLocal1;
}
