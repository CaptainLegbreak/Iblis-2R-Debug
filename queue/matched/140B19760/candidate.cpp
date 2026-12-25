// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B19760;
struct Object_140B19760_1;
struct ROOM;
struct UNIT;
struct Object_140B19760_1
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0xB];
};
#pragma pack(push, 1)
struct Object_140B19760
{
    char _unk0x00[0x15];
    unsigned char an15[1];                  // 0x15
    char _unk0x16[0x10];
    Object_140B19760_1 at26[1];             // 0x26
};
#pragma pack(pop)

extern int* g_00000001499B4F00[];   // 0x00000001499B4F00
extern int* g_00000001499B4F80[];   // 0x00000001499B4F80
void* sub_00000001403A83B0(unsigned char, int);   // 0x00000001403A83B0
short sub_00000001403A8E10(unsigned char, unsigned int);   // 0x00000001403A8E10
int sub_00000001403A8EA0(UNIT*);   // 0x00000001403A8EA0
int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
int sub_0000000140924AD0(unsigned char, void*);   // 0x0000000140924AD0
bool DrlgGetActNum(unsigned char, int);   // 0x00000001409A5C40
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870

// 0x0000000140B19760
int sub_0000000140B19760(UNIT* pArg1, unsigned int nArg2, unsigned int nArg3)
{
    if (!pArg1 || UnitGetType(pArg1) != 1)
        return 0;
    if (nArg2 >= 16)
        return 0;
    int nLocal1 = UNITS_GetUnitClassId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\MonsterRand.cpp", 129);
    unsigned char nLocal2 = UNITS_GetDataSet((UNIT const*)pArg1);
    Object_140B19760* pLocal3 = (Object_140B19760*)sub_00000001403A83B0(nLocal2, nLocal1);
    if (!pLocal3)
        return 0;
    if (pLocal3->an15[(unsigned long long)nArg2] <= nArg3)
        return 0;
    void* pLocal4 = (void*)(unsigned long long)(unsigned int)(&pLocal3->at26[(unsigned long long)nArg2])->an00[(unsigned long long)nArg3];
    unsigned char nLocal5 = UNITS_GetDataSet((UNIT const*)pArg1);
    int nLocal6 = sub_0000000140924AD0(nLocal5, pLocal4);
    ROOM* pLocal7 = UnitGetRoom(pArg1);
    int nLocal8;
    int nLocal9;
    unsigned char nLocal10;
    if (pLocal7 && (nLocal8 = (nLocal9 = DUNGEON_GetLevelIdFromRoom(pLocal7), (nLocal10 = UNITS_GetDataSet((UNIT const*)pArg1), DrlgGetActNum(nLocal10, nLocal9)))) == 1)
    {
        int nLocal11 = sub_00000001403A8EA0(pArg1);
        unsigned char nLocal12 = UNITS_GetDataSet((UNIT const*)pArg1);
        switch (sub_00000001403A8E10(nLocal12, nLocal11))
        {
        case 0:
            if (g_00000001499B4F00[(unsigned long long)nArg2])
                nLocal6 = g_00000001499B4F00[(unsigned long long)nArg2][(unsigned long long)nArg3];
            break;
        case 170:
            if (g_00000001499B4F80[(unsigned long long)nArg2])
                nLocal6 = g_00000001499B4F80[(unsigned long long)nArg2][(unsigned long long)nArg3];
        }
    }
    return nLocal6;
}
