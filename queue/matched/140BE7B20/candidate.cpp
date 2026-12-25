// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct UNIT;

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A47440(UNIT*);   // 0x0000000140A47440
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
void* sub_0000000140A72430(UNIT*);   // 0x0000000140A72430
int sub_0000000140A725A0(UNIT*);   // 0x0000000140A725A0
void sub_0000000140C64F20(void*, void*, void*);   // 0x0000000140C64F20
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x0000000140BE7B20
void sub_0000000140BE7B20(void* pArg1, UNIT* pArg2)
{
    if (!UnitGetType(pArg2))
    {
        D2InventoryStrc* pLocal1 = UnitGetInventoryEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 0x656);
        UNIT* pLocal2 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal1);
        int nLocal3 = 0;
        while (pLocal2)
        {
            if (sub_0000000140A725A0(pLocal2) == 3)
            {
                UNIT* pLocal4 = (UNIT*)sub_0000000140A72430(pLocal2);
                if (ITEMSIsA(pLocal4, 45) && sub_0000000140A47440(pLocal4) && StatsGetCurrentStat(pLocal4, 72, 0) <= 0 && !ITEMSDataTestFlagsDebug(pLocal4, 256, 0x661, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp"))
                {
                    if (nLocal3 == 0)
                    {
                        UNITS_ChangeAnimMode(pArg2, 1);
                        nLocal3 = 1;
                    }
                    sub_0000000140C64F20(pArg1, pArg2, pLocal4);
                    pLocal2 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal1);
                    continue;
                }
            }
            pLocal2 = (UNIT*)sub_0000000140A72320(pLocal2);
        }
    }
}
