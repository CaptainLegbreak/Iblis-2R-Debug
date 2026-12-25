// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct D2PlayerDataStrc;
struct Object_1407478C0;
struct UNIT;
struct Object_1407478C0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9(bool);
    virtual void Slot10(bool);
};

int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_000000014036B040();   // 0x000000014036B040
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
bool sub_0000000140746480();   // 0x0000000140746480
bool sub_0000000140748EA0(void*);   // 0x0000000140748EA0
void* sub_000000014074ADF0(void*, void*);   // 0x000000014074ADF0
D2PlayerDataStrc* UNITS_GetPlayerData(UNIT*);   // 0x00000001409F37A0
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
int sub_0000000140A6AD30(void*);   // 0x0000000140A6AD30
int sub_0000000140A6AE60(void*);   // 0x0000000140A6AE60

// 0x00000001407478C0
void sub_00000001407478C0(void* pArg1)
{
    Object_1407478C0* pLocal1 = (Object_1407478C0*)sub_000000014074ADF0(pArg1, (void*)"PreviousSeasonToggleDisplay");
    if (pLocal1)
    {
        unsigned char nLocal2 = 0;
        if (sub_0000000140746480() || sub_0000000140748EA0(pArg1))
        {
            UNIT* pLocal3 = UnitGetControl(sub_0000000140367E00());
            D2PlayerDataStrc* pLocal4 = pLocal3 ? UNITS_GetPlayerData(pLocal3) : nullptr;
            if (pLocal4 && !sub_000000014036B040())
            {
                if (sub_0000000140746480())
                    nLocal2 = sub_0000000140A6AD30(UnitGetInventoryEx(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BankPanel.cpp", 163)) ? true : false;
                else if (sub_0000000140748EA0(pArg1))
                    nLocal2 = sub_0000000140A6AE60(UnitGetInventoryEx(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BankPanel.cpp", 167)) ? true : false;
            }
        }
        pLocal1->Slot9(*(bool*)&nLocal2);
        pLocal1->Slot10(*(bool*)&nLocal2);
    }
}
