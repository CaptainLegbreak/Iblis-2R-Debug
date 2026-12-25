// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2CoordStrc;
struct ROOM;
struct UNIT;
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};

void* sub_000000014090E170(void*);   // 0x000000014090E170
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
void UNITS_GetCoords(UNIT*, D2CoordStrc*);   // 0x00000001409F7650
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
void UNITS_FreeCollisionPath(UNIT*);   // 0x00000001409F8660

// 0x0000000140C27BF0
void sub_0000000140C27BF0(UNIT* pArg1, int nArg2)
{
    ROOM* pLocal1 = UnitGetRoom(pArg1);
    if (pLocal1)
    {
        UNIT* pLocal2 = (UNIT*)sub_000000014090E170(pLocal1);
        while (pLocal2)
        {
            UNIT* pLocal3 = sub_00000001409F4150(pLocal2);
            if (pLocal2 && UnitGetType(pLocal2) == 2 && UNITS_GetUnitClassId(pLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0x95A) == nArg2)
            {
                D2CoordStrc tLocal4;
                UNITS_GetCoords(pLocal2, &tLocal4);
                D2CoordStrc tLocal5;
                UNITS_GetCoords(pArg1, &tLocal5);
                if (tLocal4.nX == tLocal5.nX && tLocal4.nY == tLocal5.nY)
                {
                    UNITS_ChangeAnimMode(pLocal2, 2);
                    UNITS_FreeCollisionPath(pLocal2);
                    break;
                }
            }
            pLocal2 = pLocal3;
        }
    }
}
