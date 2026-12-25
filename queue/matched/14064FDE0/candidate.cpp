// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct Object_14064FDE0;
struct UNIT;
#pragma pack(push, 1)
struct Object_14064FDE0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
};
#pragma pack(pop)

int sub_0000000140367E00();   // 0x0000000140367E00
void sub_000000014039AA90(int, int, void*, int);   // 0x000000014039AA90
void* sub_000000014039C750(int, int);   // 0x000000014039C750
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_00000001404BA820(int);   // 0x00000001404BA820
void sub_0000000140536270(UNIT*);   // 0x0000000140536270
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
void sub_0000000140A6D250(void*, void*);   // 0x0000000140A6D250
UNIT* INVENTORYGetHandItem(void*);   // 0x0000000140A6D450
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014064FDE0
void sub_000000014064FDE0(Object_14064FDE0* pArg1)
{
    UNIT* pLocal1 = (UNIT*)sub_000000014039C750(pArg1->n02, pArg1->n01);
    (void)(pLocal1 || (_wassert((wchar_t const*)L"hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xAEF), 0));
    if (!pLocal1)
        return;
    if (pLocal1 == sub_000000014039CEC0(sub_0000000140367E00()))
    {
        D2InventoryStrc* pLocal2 = UNITS_GetInventory(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xAF6);
        UNIT* pLocal3 = INVENTORYGetHandItem(pLocal2);
        if (pLocal3)
        {
            int nLocal4 = UNITS_GetUnitId(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xAFA);
            sub_0000000140A6D250(pLocal2, nullptr);
            sub_0000000140536270(INVENTORYGetHandItem(pLocal2));
            sub_000000014039AA90(nLocal4, UnitGetType(pLocal3), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xAFD);
            sub_00000001404BA820(nLocal4);
        }
    }
}
