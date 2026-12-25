// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct UNIT;

int sub_00000001409D32C0(void*);   // 0x00000001409D32C0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
void* sub_0000000140A6CA10(void*);   // 0x0000000140A6CA10
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001413883A0(int);   // 0x00000001413883A0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000141154760
int sub_0000000141154760(UNIT* pArg1)
{
    int nLocal1 = sub_00000001413883A0(0);
    if (!pArg1)
    {
        LogWrite((char const*)"UnitTranslationLayer", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp", 876, (char const*)"GetWeaponStateForPlayer called with null playerUnit");
        return nLocal1;
    }
    if (UnitGetType(pArg1))
    {
        LogWrite((char const*)"UnitTranslationLayer", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp", 882, (char const*)"GetWeaponStateForPlayer called with non-player unit (type: %d)", UnitGetType(pArg1));
        return nLocal1;
    }
    D2InventoryStrc* pLocal2 = UnitGetInventoryEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp", 886);
    void* pLocal3 = pLocal2 ? sub_0000000140A6CA10(pLocal2) : nullptr;
    if (pLocal3)
    {
        nLocal1 = sub_00000001409D32C0(pArg1);
        if (nLocal1 == 0 && UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp", 892) == 7)
            nLocal1 = sub_00000001413883A0(8);
    }
    return nLocal1;
}
