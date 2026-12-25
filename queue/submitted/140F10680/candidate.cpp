// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2CoordStrc;
struct Object_140F10680;
struct ROOM;
struct UNIT;
struct Object_140F10680
{
    char _unk0x00[0x104];
    unsigned char n104;                     // 0x104
    char _unk0x105[0x1A4F7];
    int n1A5FC;                             // 0x1A5FC
};
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};

int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
void sub_00000001409F4F80(void*, unsigned char);   // 0x00000001409F4F80
void UNITS_GetCoords(UNIT*, D2CoordStrc*);   // 0x00000001409F7650
// iblis: differs this caller does not show the class behind the pointer
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140BF0390(void*, void*, void*, int, int, int, void*, int, int, int);   // 0x0000000140BF0390
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500
void sub_0000000140DA0C40(void*, void*, void*, int, int, void*, int, int);   // 0x0000000140DA0C40

// 0x0000000140F10680
int sub_0000000140F10680(Object_140F10680* pArg1, UNIT* pArg2)
{
    ROOM* pLocal1 = UnitGetRoom(pArg2);
    if (pLocal1 && DUNGEON_GetLevelIdFromRoom(pLocal1) == 109 && pArg1->n104 == 2 && pArg1->n1A5FC == 0)
    {
        void* pLocal2 = nullptr;
        D2CoordStrc tLocal3;
        UNITS_GetCoords(pArg2, &tLocal3);
        sub_0000000140DA0C40(pArg1, pLocal1, &tLocal3, 3, 0x400, &pLocal2, 4, 100);
        void* pLocal4;
        if (pLocal2 && sub_0000000140BF0390(pArg1, pArg2, pLocal2, tLocal3.nX, tLocal3.nY, 136, &pLocal4, 60, 0, 0))
        {
            if (pLocal4)
                sub_00000001409F4F80(pLocal4, 136);
            pArg1->n1A5FC = 1;
            return 1;
        }
    }
    SUNIT_AttachSound(pArg2, 21, pArg2);
    return 0;
}
