// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct D2ItemsTxt;
struct Object_140356B90;
struct UNIT;
struct UISystem;
struct sub_000000014035B680_Value;
struct sub_000000014035B680_Value
{
    sub_000000014035B680_Value();
    char _unk0x00[0x88];
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
    void* _unk0x00[36];
};
struct D2ItemsTxt
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
};
struct sub_0000000140355A80_Arg : UISystem
{
    sub_0000000140355A80_Arg(sub_000000014035B680_Value, sub_000000014035B680_Value);   // 0x0000000140355A80
    // iblis: differs a constructor here: braces, its arguments are evaluated from the left
};

void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
sub_000000014035B680_Value sub_000000014035B680(void*, void*);   // 0x000000014035B680
// iblis: differs the class is given back by value: the caller copies it
int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_000000014036B040();   // 0x000000014036B040
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* sub_00000001404BA630();   // 0x00000001404BA630
void sub_0000000140536270(UNIT*);   // 0x0000000140536270
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
int sub_000000014064FEF0(void*);   // 0x000000014064FEF0
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
// iblis: differs the types here are placeholders, and the code is the same
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409F6C50(UNIT*, int);   // 0x00000001409F6C50
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409F6DB0(UNIT*, int);   // 0x00000001409F6DB0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409F8DC0(UNIT*, unsigned char, int);   // 0x00000001409F8DC0
int sub_0000000140A6B210(void*, void*, int);   // 0x0000000140A6B210
// iblis: differs the types here are placeholders, and the code is the same
int INVENTORY_PlaceItemAtInventoryPage(void*, void*, int, int, int, int, unsigned char);   // 0x0000000140A6C1A0
void sub_0000000140A6D250(D2InventoryStrc*, UNIT*);   // 0x0000000140A6D250
// iblis: differs the types here are placeholders, and the code is the same
UNIT* INVENTORYGetHandItem(void*);   // 0x0000000140A6D450
// iblis: differs the types here are placeholders, and the code is the same
void DebugTrace(char const*, ...);   // 0x0000000141962F20
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140652930
void sub_0000000140652930(unsigned short nArg1, unsigned short nArg2, unsigned char nArg3, UNIT* pArg4, UNIT* pArg5)
{
    sub_00000001409F6C50(pArg5, nArg1);
    sub_00000001409F6DB0((UNIT*)pArg5, nArg2);
    D2InventoryStrc* pLocal1 = UNITS_GetInventory(pArg4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x44F);
    (void)(pLocal1 || (_wassert((wchar_t const*)L"hInventory", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x450), 0));
    if (sub_0000000140A6B210(pLocal1, pArg5, 1))
    {
        int nLocal2 = sub_00000001409F8DC0(pArg4, nArg3, !sub_000000014036B040() ? 1 : 0);
        int nLocal3 = UnitGetGameY((UNIT*)pArg5);
        int nLocal4 = UnitGetGameX((UNIT*)pArg5);
        if (!INVENTORY_PlaceItemAtInventoryPage(pLocal1, pArg5, nLocal4, nLocal3, nLocal2, 1, nArg3))
        {
            DebugTrace((char const*)"sUnitItemInsertItemInvGridBase failed at %d in %s\n", 0x456, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp");
            return;
        }
        if (pArg4 == UnitGetControl(sub_0000000140367E00()))
        {
            if (nArg3 == 1)
                sub_0000000140601530(sub_000000014064FEF0(pArg5), nullptr, 0, 0, 0);
            else
            {
                sub_0000000140A6D250((D2InventoryStrc*)pLocal1, nullptr);
                sub_0000000140536270(INVENTORYGetHandItem(pLocal1));
            }
        }
        if (pArg4 == UnitGetControl(sub_0000000140367E00()) && nArg3 == 3)
        {
            unsigned char nLocal5 = UnitGetGameVersion((UNIT const*)pArg4);
            D2ItemsTxt* pLocal6 = DataTables_GetItemsTxt(nLocal5, UnitGetClassEx((UNIT*)pArg5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x46B));
            if (pLocal6->n80 == 0x20747368 || pLocal6->n80 == 0x20326671)
            {
                void* pLocal7 = sub_00000001404BA630();
                if (pLocal6->n80 == 0x20747368)
                {
                    if (!pLocal7 || sub_00000001409A5180(pLocal7, 10, 11))
                        return;
                    sub_00000001409A5220(pLocal7, 10, 11);
                }
                else if (pLocal6->n80 == 0x20326671)
                {
                    if (!pLocal7 || sub_00000001409A5180(pLocal7, 18, 11))
                        return;
                    sub_00000001409A5220(pLocal7, 18, 11);
                }
                sub_0000000140355A80_Arg tLocal8{sub_000000014035B680((void*)"HoradricCubePanelMessage", (void*)24), sub_000000014035B680((void*)"PlayFlourish", (void*)12)};
                (&tLocal8)->Broadcast();
                sub_0000000140356B90((Object_140356B90*)(&tLocal8));
            }
        }
    }
}
