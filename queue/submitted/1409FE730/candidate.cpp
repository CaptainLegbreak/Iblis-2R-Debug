// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct Object_1409FE730;
struct UNIT;
struct Object_1409FE730
{
    UNIT* p00;                              // 0x00
    void* _unk0x08[1];
};

D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
int sub_00000001409FF3C0(void*);   // 0x00000001409FF3C0
unsigned char sub_0000000140A3F330(UNIT*);   // 0x0000000140A3F330
bool sub_0000000140A41F50(UNIT*);   // 0x0000000140A41F50
int sub_0000000140A44FB0(void*);   // 0x0000000140A44FB0
int sub_0000000140A4A4B0(void*);   // 0x0000000140A4A4B0
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
void* sub_0000000140A6CA10(void*);   // 0x0000000140A6CA10

// 0x00000001409FE730
unsigned char sub_00000001409FE730(UNIT* pArg1, UNIT* pArg2)
{
    int nLocal1 = sub_0000000140A3F330(pArg2);
    if (nLocal1 == 5 || nLocal1 == 4)
    {
        D2InventoryStrc* pLocal2 = UNITS_GetInventory(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x17D6);
        void* pLocal3 = sub_0000000140A6C8B0(pLocal2, 4);
        if (!sub_0000000140A4A4B0(pLocal3))
            pLocal3 = nullptr;
        void* pLocal4 = sub_0000000140A6C8B0(pLocal2, 5);
        if (!sub_0000000140A4A4B0(pLocal4))
            pLocal4 = nullptr;
        Object_1409FE730 tLocal5;
        if (pLocal3 && pLocal4 && !sub_0000000140A44FB0(pLocal3) && !sub_0000000140A44FB0(pLocal4) && sub_00000001409FF3C0(pArg1) && pArg2 != (tLocal5.p00 = (UNIT*)sub_0000000140A6CA10(pLocal2)))
            return 6;
    }
    return sub_0000000140A41F50(pArg2);
}
