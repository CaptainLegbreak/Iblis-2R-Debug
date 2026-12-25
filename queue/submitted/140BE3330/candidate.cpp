// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2InventoryStrc;
struct ROOM;
struct UNIT;

void sub_000000014090CBB0(ROOM*, int, int);   // 0x000000014090CBB0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140A70A30(void*);   // 0x0000000140A70A30
void* sub_0000000140A72870(void*);   // 0x0000000140A72870
int sub_0000000140A728E0(void*);   // 0x0000000140A728E0
void sub_0000000140C98F80(void*, void*);   // 0x0000000140C98F80
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80

// 0x0000000140BE3330
void sub_0000000140BE3330(D2GameStrc* pArg1, UNIT* pArg2)
{
    void* pLocal1 = sub_0000000140A70A30(UNITS_GetInventory(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp", 103));
    while (pLocal1)
    {
        int nLocal2 = sub_0000000140A728E0(pLocal1);
        UNIT* pLocal3 = SUNIT_GetServerUnit(pArg1, 0, nLocal2);
        if (pLocal3)
        {
            ROOM* pLocal4 = UnitGetRoom(pLocal3);
            if (pLocal4)
            {
                int nLocal5 = UNITS_GetUnitId(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp", 114);
                int nLocal6 = UnitGetType(pLocal3);
                sub_000000014090CBB0(pLocal4, nLocal6, nLocal5);
            }
            sub_0000000140C98F80(pArg1, pLocal3);
        }
        pLocal1 = sub_0000000140A72870(pLocal1);
    }
}
