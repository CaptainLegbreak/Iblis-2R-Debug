// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct UNIT;

unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
int sub_0000000140A425A0(unsigned char, int);   // 0x0000000140A425A0
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_0000000140A47350(UNIT*);   // 0x0000000140A47350
unsigned char sub_0000000140A47FA0(UNIT*);   // 0x0000000140A47FA0
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320

// 0x0000000140A48100
bool sub_0000000140A48100(UNIT* pArg1, int nArg2)
{
    if (!pArg1 || !sub_0000000140A47350(pArg1))
        return false;
    D2InventoryStrc* pLocal1 = UnitGetInventoryEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x10E8);
    if (!pLocal1)
        return false;
    for (UNIT* pLocal2 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal1); pLocal2; pLocal2 = (UNIT*)sub_0000000140A72320(pLocal2))
    {
        if (!sub_0000000140A47FA0(pLocal2))
            continue;
        int nLocal3 = UnitGetClassEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x10F5);
        unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pLocal2);
        int nLocal5 = sub_0000000140A425A0(nLocal4, nLocal3);
        if (nLocal5 != 0 && nLocal5 == nArg2)
            return true;
    }
    return false;
}
