// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct Object_1408C7140;
struct UNIT;
struct Object_1408C7140
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_00000001404B6F50(void*);   // 0x00000001404B6F50
void* sub_00000001408C7B20();   // 0x00000001408C7B20
void* sub_00000001408C9C40(void*);   // 0x00000001408C9C40
void* sub_00000001408CA1C0(void*);   // 0x00000001408CA1C0
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
void* sub_0000000140A6F520(void*);   // 0x0000000140A6F520
void* sub_0000000140A72320(void*);   // 0x0000000140A72320
void* sub_0000000140A72430(void*);   // 0x0000000140A72430
void sub_0000000143E87F60(void*, void*, void*);   // 0x0000000143E87F60

// 0x00000001408C7140
void sub_00000001408C7140()
{
    UNIT* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
    if (pLocal1)
    {
        void* pLocal2 = sub_00000001408C7B20();
        Object_1408C7140* pLocal3 = (Object_1408C7140*)sub_00000001404B6F50(pLocal2);
        pLocal3->Slot3();
        void* pLocal4 = sub_00000001408CA1C0(pLocal3);
        D2InventoryStrc* pLocal5 = UNITS_GetInventory(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HoradricCubePanel.cpp", 174);
        void* pLocal6 = sub_0000000140A6F520(pLocal5);
        while (pLocal6)
        {
            UNIT* pLocal7 = (UNIT*)sub_0000000140A72430(pLocal6);
            if (pLocal7 && sub_0000000140A43D20(pLocal7) == 3)
                sub_0000000143E87F60(sub_00000001408C9C40(pLocal4), pLocal1, pLocal7);
            pLocal6 = sub_0000000140A72320(pLocal6);
        }
    }
}
