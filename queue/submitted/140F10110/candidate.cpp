// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct UNIT;
struct Object_1409F7650_1;
struct D2GameStrc;
struct ROOM;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct Object_1409F7650_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

int RoomGetLevelID(ROOM*);   // 0x000000014090C630
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs the types here are placeholders, and the code is the same
void UNITS_GetCoords(UNIT*, Object_1409F7650_1*);   // 0x00000001409F7650
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the types here are placeholders, and the code is the same
int D2GAME_CreatePortalObject(void*, void*, void*, int, int, int, void*, int, int, int);   // 0x0000000140BF0390
// iblis: differs the types here are placeholders, and the code is the same
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500
int sub_0000000140D9DFB0(void*, int, int);   // 0x0000000140D9DFB0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140DA0740(void*, int, int);   // 0x0000000140DA0740
void QUESTS_GetFreePosition(void*, void*, void*, int, int, void*, int, int);   // 0x0000000140DA0C40
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140F10110
int sub_0000000140F10110(D2GameStrc* pArg1, UNIT* pArg2)
{
    if (!sub_0000000140D9DFB0(pArg1, 4, 11) && (Byte(pArg1->gameVersion) == Byte(1) && sub_00000001409A5180(sub_0000000140BC9360(pArg1, pArg2), 26, 0) || Byte(pArg1->gameVersion) != Byte(1) && sub_00000001409A5180(sub_0000000140BC9360(pArg1, pArg2), 40, 0)))
    {
        ROOM* pLocal1 = UnitGetRoom(pArg2);
        if (pLocal1 && RoomGetLevelID(pLocal1) == 1)
        {
            void* pLocal2 = nullptr;
            Object_1409F7650_1 tLocal3;
            UNITS_GetCoords((UNIT*)pArg2, &tLocal3);
            QUESTS_GetFreePosition(pArg1, pLocal1, &tLocal3, 3, 0x400, &pLocal2, 4, 100);
            if (pLocal2 && D2GAME_CreatePortalObject(pArg1, pArg2, pLocal2, tLocal3.n00, tLocal3.n04, 39, nullptr, 60, 0, 0))
            {
                sub_0000000140DA0740(pArg1, 4, 11);
                return 1;
            }
        }
    }
    SUNIT_AttachSound(pArg2, 21, pArg2);
    return 0;
}
