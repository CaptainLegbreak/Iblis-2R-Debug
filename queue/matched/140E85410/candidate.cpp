// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E85410;
struct D2GameStrc;
struct ROOM;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct Object_140E85410
{
    D2GameStrc* p00;                    // 0x00
    UNIT* p08;                              // 0x08
    void* p10;                              // 0x10
};

int RoomGetLevelID(ROOM*);   // 0x000000014090C630
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs the types here are placeholders, and the code is the same
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_0000000140B2B330(void*, unsigned short);   // 0x0000000140B2B330
int WaypointRecordConvertLevelId(unsigned char, int, void*);   // 0x0000000140B2B620
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140BC35A0(void*, void*);   // 0x0000000140BC35A0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the types here are placeholders, and the code is the same
void LEVEL_WarpUnit(void*, void*, int, int);   // 0x0000000140C8F4B0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140D9C2E0(void*, void*, int, void*);   // 0x0000000140D9C2E0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140E85410
int sub_0000000140E85410(Object_140E85410* pArg1)
{
    if (UnitGetMode((UNIT const*)pArg1->p08) != 2)
        return 0;
    if (!sub_00000001409A5180(sub_0000000140BC9360(pArg1->p00, pArg1->p10), 22, 13) && !sub_00000001409A5180(sub_0000000140BC9360(pArg1->p00, pArg1->p10), 22, 0))
        return 0;
    if (RoomGetLevelID(UnitGetRoom(pArg1->p08)) != 102)
        return 0;
    sub_0000000140D9C2E0(pArg1->p00, pArg1->p10, 102, pArg1->p08);
    unsigned short nLocal1;
    if (WaypointRecordConvertLevelId(pArg1->p00->gameVersion, 103, &nLocal1) && nLocal1 < 112)
    {
        unsigned short nLocal2 = nLocal1;
        void* pLocal3 = sub_0000000140BC35A0(pArg1->p00, pArg1->p10);
        sub_0000000140B2B330(pLocal3, nLocal2);
    }
    LEVEL_WarpUnit(pArg1->p00, pArg1->p10, 103, 0);
    return 1;
}
