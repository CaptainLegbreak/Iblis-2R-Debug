// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct ROOM;
struct Room_140263330;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_000000014049F0B0(unsigned char, int, int);   // 0x000000014049F0B0
int sub_00000001409E9F90(UNIT*);   // 0x00000001409E9F90
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140A35850(Room_140263330*, int, int, int, int);   // 0x0000000140A35850
int sub_0000000140CC8570(D2GameStrc*, UNIT*, unsigned char);   // 0x0000000140CC8570
void sub_0000000140CC98F0(void*, void*, int);   // 0x0000000140CC98F0
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void* sub_0000000140E8F560(void*, void*, void*, void*, void*, unsigned char);   // 0x0000000140E8F560
int sub_0000000140E90660(void*);   // 0x0000000140E90660

// 0x0000000140CC7E70
void* sub_0000000140CC7E70(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, int nArg4, int* pArg5, void* pArg6, unsigned char nArg7)
{
    void* pLocal1 = sub_0000000140E8F560(pArg1, pArg2, pArg3, pArg5, pArg6, nArg7);
    if (pLocal1)
        return pLocal1;
    int nLocal2;
    unsigned char nLocal3;
    if (sub_0000000140E90660(pArg2) && (nLocal2 = UNITS_GetUnitClassId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiTactics.cpp", 39), (nLocal3 = pArg1->nDataSet, sub_000000014049F0B0(nLocal3, nLocal2, 2))))
    {
        sub_0000000140CC8570(pArg1, pArg2, 5);
        return nullptr;
    }
    int nLocal4 = sub_00000001409E9F90(pArg2);
    int nLocal5 = UnitGetGameY(pArg2);
    int nLocal6 = UnitGetGameX(pArg2);
    ROOM* pLocal7 = UnitGetRoom(pArg2);
    int nLocal8;
    unsigned char nLocal9;
    if (sub_0000000140A35850((Room_140263330*)pLocal7, nLocal6, nLocal5, nLocal4, 64) && (nLocal8 = UNITS_GetUnitClassId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiTactics.cpp", 51), (nLocal9 = pArg1->nDataSet, sub_000000014049F0B0(nLocal9, nLocal8, 2))))
    {
        sub_0000000140CC8570(pArg1, pArg2, 5);
        return nullptr;
    }
    int nLocal10 = *pArg5;
    if (nLocal10 >= 35)
        nLocal10 = 25;
    else if (nLocal10 < 25)
        nLocal10 = 10;
    else
        nLocal10 -= 10;
    if (nArg4 != 0)
        sub_0000000140CC9980(pArg1, pArg2, nLocal10);
    else
        sub_0000000140CC98F0(pArg1, pArg2, nLocal10);
    return nullptr;
}
