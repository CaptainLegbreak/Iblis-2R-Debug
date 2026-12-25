// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_1409F7650;
struct Object_1409F7650_1;
struct Object_140F10110;
struct ROOM;
struct UNIT;
struct Object_140F10110
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_1409F7650_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void UNITS_GetCoords(Object_1409F7650*, Object_1409F7650_1*);   // 0x00000001409F7650
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
int sub_0000000140BF0390(void*, void*, void*, int, int, int, void*, int, int, int);   // 0x0000000140BF0390
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500
int sub_0000000140D9DFB0(void*, int, int);   // 0x0000000140D9DFB0
void sub_0000000140DA0740(void*, int, int);   // 0x0000000140DA0740
void sub_0000000140DA0C40(void*, void*, void*, int, int, void*, int, int);   // 0x0000000140DA0C40

// 0x0000000140F10110
int sub_0000000140F10110(Object_140F10110* pArg1, UNIT* pArg2)
{
    if (!sub_0000000140D9DFB0(pArg1, 4, 11) && (Byte(pArg1->n106) == Byte(1) && sub_00000001409A5180(sub_0000000140BC9360(pArg1, pArg2), 26, 0) || Byte(pArg1->n106) != Byte(1) && sub_00000001409A5180(sub_0000000140BC9360(pArg1, pArg2), 40, 0)))
    {
        ROOM* pLocal1 = UnitGetRoom(pArg2);
        if (pLocal1 && DUNGEON_GetLevelIdFromRoom(pLocal1) == 1)
        {
            void* pLocal2 = nullptr;
            Object_1409F7650_1 tLocal3;
            UNITS_GetCoords((Object_1409F7650*)pArg2, &tLocal3);
            sub_0000000140DA0C40(pArg1, pLocal1, &tLocal3, 3, 0x400, &pLocal2, 4, 100);
            if (pLocal2 && sub_0000000140BF0390(pArg1, pArg2, pLocal2, tLocal3.n00, tLocal3.n04, 39, nullptr, 60, 0, 0))
            {
                sub_0000000140DA0740(pArg1, 4, 11);
                return 1;
            }
        }
    }
    SUNIT_AttachSound(pArg2, 21, pArg2);
    return 0;
}
