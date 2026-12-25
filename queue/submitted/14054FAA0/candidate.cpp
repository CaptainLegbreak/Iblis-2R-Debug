// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct D2UnitStrc;
struct Object_140552AD0;
struct UNIT;
struct Object_140552AD0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_0000000140481FD0(unsigned char, int, int, int, int);   // 0x0000000140481FD0
void sub_00000001404820D0(unsigned char, int, int, int, int, int, int);   // 0x00000001404820D0
int sub_000000014049F170(unsigned int, unsigned int);   // 0x000000014049F170
bool sub_0000000140552AD0(UNIT*, void*, unsigned char, Object_140552AD0*);   // 0x0000000140552AD0
void sub_0000000140553760();   // 0x0000000140553760
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
int sub_000000014064FEF0(void*);   // 0x000000014064FEF0
void sub_0000000140650900(D2UnitStrc*);   // 0x0000000140650900
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
UNIT* INVENTORYGetHandItem(void*);   // 0x0000000140A6D450

// 0x000000014054FAA0
void sub_000000014054FAA0(UNIT* pArg1, int nArg2, unsigned char nArg3)
{
    D2InventoryStrc* pLocal1 = UnitGetInventoryEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 908);
    UNIT* pLocal2 = (UNIT*)sub_0000000140A6C8B0(pLocal1, nArg2);
    if (pLocal2)
    {
        if (nArg3)
        {
            Object_140552AD0 tLocal3 = {};
            if (!sub_0000000140552AD0(UnitGetControl(sub_0000000140367E00()), pLocal2, 0, &tLocal3))
            {
                sub_0000000140601530(3, nullptr, 0, 0, 0);
                return;
            }
            int nLocal4 = sub_000000014049F170(tLocal3.n00, tLocal3.n04);
            int nLocal5 = sub_000000014049F170(0, 0);
            int nLocal6 = UnitGetIdEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 924);
            int nLocal7 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 924);
            sub_00000001404820D0(91, -1, nLocal7, nLocal6, nArg2, nLocal5, nLocal4);
            sub_0000000140601530(sub_000000014064FEF0(pLocal2), nullptr, 0, 0, 0);
            sub_0000000140553760();
        }
        else
        {
            UNIT* pLocal8 = INVENTORYGetHandItem(UnitGetInventoryEx(UnitGetControl(sub_0000000140367E00()), (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 930));
            int nLocal9 = pLocal8 ? UnitGetIdEx(pLocal8, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 931) : -1;
            int nLocal10 = UnitGetIdEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 932);
            int nLocal11 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 932);
            sub_0000000140481FD0(81, nLocal9, nLocal11, nLocal10, nArg2);
        }
        sub_0000000140650900((D2UnitStrc*)pLocal2);
    }
}
