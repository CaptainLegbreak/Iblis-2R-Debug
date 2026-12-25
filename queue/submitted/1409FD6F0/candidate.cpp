// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* UNITS_GetInventory(void*, void*, int);   // 0x00000001409F4B40
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140A6F1B0(void*, void*, void*, void*);   // 0x0000000140A6F1B0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001409FD6F0
void* sub_00000001409FD6F0(UNIT* pArg1)
{
    if (UnitGetType(pArg1) != 1)
        return nullptr;
    void* pLocal1 = UNITS_GetInventory(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x1489);
    if (!pLocal1)
        return nullptr;
    void* pLocal2;
    int nLocal3;
    int nLocal4;
    if (sub_0000000140A6F1B0(pLocal1, &pLocal2, &nLocal3, &nLocal4))
        return pLocal2;
    return nullptr;
}
