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

int UNITS_GetXPosition(UNIT*);   // 0x0000000140391D20
int UNITS_GetYPosition(UNIT*);   // 0x0000000140391DF0
int sub_000000014049F0B0(unsigned char, int, int);   // 0x000000014049F0B0
int sub_00000001409E9F90(UNIT*);   // 0x00000001409E9F90
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140A35850(Room_140263330*, int, int, int, int);   // 0x0000000140A35850
int sub_0000000140CC8570(D2GameStrc*, UNIT*, unsigned char);   // 0x0000000140CC8570
void sub_0000000140CC98F0(void*, void*, int);   // 0x0000000140CC98F0
void* sub_0000000140E8F560(void*, void*, void*, void*, void*, unsigned char);   // 0x0000000140E8F560

// 0x0000000140CC8080
void* sub_0000000140CC8080(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, void* pArg4, void* pArg5, unsigned char nArg6)
{
    void* pLocal1 = sub_0000000140E8F560(pArg1, pArg2, pArg3, pArg4, pArg5, nArg6);
    if (pLocal1)
        return pLocal1;
    int nLocal2 = sub_00000001409E9F90(pArg2);
    int nLocal3 = UNITS_GetYPosition(pArg2);
    int nLocal4 = UNITS_GetXPosition(pArg2);
    ROOM* pLocal5 = UnitGetRoom(pArg2);
    int nLocal6;
    unsigned char nLocal7;
    if (sub_0000000140A35850((Room_140263330*)pLocal5, nLocal4, nLocal3, nLocal2, 64) && (nLocal6 = UNITS_GetUnitClassId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiTactics.cpp", 106), (nLocal7 = pArg1->nDataSet, sub_000000014049F0B0(nLocal7, nLocal6, 2))))
    {
        sub_0000000140CC8570(pArg1, pArg2, 5);
        return nullptr;
    }
    sub_0000000140CC98F0(pArg1, pArg2, 20);
    return nullptr;
}
