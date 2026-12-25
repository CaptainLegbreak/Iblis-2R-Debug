// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct Object_14074F5A0;
struct UNIT;
struct Unk_14010F420_UI;
struct Object_14074F5A0
{
    char _unk0x00[0x16C];
    unsigned char n16C;                     // 0x16C
    unsigned char n16D;                     // 0x16D
    unsigned char n16E;                     // 0x16E
};

bool sub_0000000140336790();   // 0x0000000140336790
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* sub_00000001404C5F30(void*, void*, void*);   // 0x00000001404C5F30
void sub_0000000140536270(UNIT*);   // 0x0000000140536270
void sub_0000000140536DD0(unsigned char);   // 0x0000000140536DD0
// iblis: differs the function keeps parameters of other sizes
void* sub_0000000140699470(void*, void*);   // 0x0000000140699470
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
UNIT* INVENTORYGetHandItem(void*);   // 0x0000000140A6D450
class UISystem
{
public:
    static Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
};
void sub_00000001415DB1B0(void*);   // 0x00000001415DB1B0

// 0x000000014074F5A0
void sub_000000014074F5A0(Object_14074F5A0* pArg1, unsigned char nArg2)
{
    void* pLocal1 = sub_0000000140699470(pArg1, (void*)"button_buy");
    void* pLocal2 = sub_0000000140699470(pArg1, (void*)"button_sell");
    void* pLocal3 = sub_0000000140699470(pArg1, (void*)"button_repair");
    if (pArg1->n16C && pLocal1)
    {
        sub_00000001415DB1B0(pLocal1);
        pArg1->n16C = 0;
    }
    if (pArg1->n16D && pLocal2)
    {
        sub_00000001415DB1B0(pLocal2);
        pArg1->n16D = 0;
    }
    if (pArg1->n16E && pLocal3)
    {
        sub_00000001415DB1B0(pLocal3);
        pArg1->n16E = 0;
    }
    Unk_14010F420_UI* pLocal4 = UISystem::GetPropertyStore();
    int nLocal5 = 0;
    sub_00000001404C5F30(pLocal4, (void*)-8967185856902753998LL, &nLocal5);
    D2InventoryStrc* pLocal6 = UnitGetInventoryEx(UnitGetControl(sub_0000000140367E00()), (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\VendorPanel.cpp", 851);
    sub_0000000140536270(INVENTORYGetHandItem(pLocal6));
    if (sub_0000000140336790() && !nArg2)
        sub_0000000140536DD0(1);
}
