// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2InventoryStrc;
struct Object_1409F4B40;
struct UNIT;
struct Interface_1408C7140
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_00000001404B6F50(void*);   // 0x00000001404B6F50
void* sub_00000001408C7B20();   // 0x00000001408C7B20
void* sub_00000001408C9C40(void*);   // 0x00000001408C9C40
void* sub_00000001408CA1C0(void*);   // 0x00000001408CA1C0
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
void* sub_0000000140A72430(UNIT*);   // 0x0000000140A72430
void sub_0000000143E87F60(void*, void*, void*);   // 0x0000000143E87F60

// 0x00000001408C7140
void sub_00000001408C7140()
{
    void* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
    if (pLocal1)
    {
        void* pLocal2 = sub_00000001408C7B20();
        void* pLocal3 = sub_00000001404B6F50(pLocal2);
        ((Interface_1408C7140*)pLocal3)->vf3();
        void* pLocal4 = sub_00000001408CA1C0(pLocal3);
        void* pLocal5 = UNITS_GetInventory((Object_1409F4B40*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HoradricCubePanel.cpp", 174);
        void* pLocal6 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal5);
        while (pLocal6)
        {
            void* pLocal7 = sub_0000000140A72430((UNIT*)pLocal6);
            if (pLocal7 && sub_0000000140A43D20((UNIT*)pLocal7) == 3)
            {
                sub_0000000143E87F60(sub_00000001408C9C40(pLocal4), pLocal1, pLocal7);
            }
            pLocal6 = sub_0000000140A72320((UNIT*)pLocal6);
        }
    }
}
