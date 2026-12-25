// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct Object_1409E9240;
struct ROOM;
struct UNIT;

void DUNGEON_GetAdjacentRoomsListFromRoom(ROOM*, ROOM***, int*);   // 0x000000014090BA80
void* sub_000000014090E170(void*);   // 0x000000014090E170
int sub_00000001409A2640(UNIT*, UNIT*);   // 0x00000001409A2640
bool sub_00000001409DCAA0(UNIT*);   // 0x00000001409DCAA0
void sub_00000001409E91D0(void*, void*, void*);   // 0x00000001409E91D0
void* sub_00000001409E9240(Object_1409E9240*);   // 0x00000001409E9240
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_00000001409FE3D0(void*, void*, int);   // 0x00000001409FE3D0
unsigned char sub_0000000140A3F330(UNIT*);   // 0x0000000140A3F330
void sub_0000000140A42160(UNIT*, unsigned char*, unsigned char*);   // 0x0000000140A42160
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
void sub_0000000140C9B0C0(void*, void*);   // 0x0000000140C9B0C0

// 0x0000000140E2BDC0
int sub_0000000140E2BDC0(void* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    UNIT* pLocal1 = nullptr;
    sub_0000000140C9B0C0(pArg1, pArg2);
    if (!sub_00000001409E9240((Object_1409E9240*)sub_00000001409F41F0(pArg2)))
        return 0;
    int nLocal2 = 6;
    int nLocal3 = -1;
    sub_00000001409E91D0(sub_00000001409F41F0(pArg2), &nLocal2, &nLocal3);
    if (nLocal2 != 4 || nLocal3 == -1)
        return 0;
    void** pLocal4 = nullptr;
    unsigned int nLocal5 = 0;
    DUNGEON_GetAdjacentRoomsListFromRoom(UnitGetRoom(pArg2), (ROOM***)(&pLocal4), (int*)(&nLocal5));
    for (unsigned int nLocal6 = 0; nLocal6 < nLocal5; ++nLocal6)
    {
        for (UNIT* pLocal7 = (UNIT*)sub_000000014090E170(pLocal4[(unsigned long long)nLocal6]); pLocal7; pLocal7 = sub_00000001409F4150(pLocal7))
        {
            if (UnitGetType(pLocal7) == 4 && UNITS_GetUnitId(pLocal7, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp", 254) == nLocal3)
                pLocal1 = pLocal7;
        }
    }
    if (!pLocal1)
        return 0;
    if (sub_00000001409FE3D0(pArg2, pLocal1, 0x804))
        return 0;
    if ((unsigned int)sub_00000001409A2640(pArg2, pLocal1) > 50)
        return 0;
    if (!sub_00000001409DCAA0(pLocal1))
        return 0;
    if (sub_0000000140A3F330(pLocal1) && sub_0000000140A43D20(pLocal1) != 255)
        return 0;
    unsigned char nLocal8;
    unsigned char nLocal9;
    sub_0000000140A42160(pLocal1, &nLocal9, &nLocal8);
    if (!nLocal9 || nLocal9 >= 11)
        return 0;
    return 1;
}
