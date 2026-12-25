// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct D2ItemsTxt;
struct LootFilterString;
struct Object_140384160;
struct Object_14088DBF0;
struct Object_14088DC80_2;
struct Object_14088DC80_3;
struct UNIT;
struct Object_14088F0B0;
struct Object_14088F0B0_1;
struct Object_14088F0B0_2;
struct Object_14088F0B0_3;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_14088F0B0
{
    long long _unk0x00[5];
};
struct Object_14088F0B0_1
{
    long long _unk0x00[128];
};
struct Object_14088F0B0_2
{
    char _unk0x00[0x5C0];
    int n5C0;                           // 0x5C0
};
struct Object_14088F0B0_3
{
    char _unk0x00[0x80];
    int n80;                            // 0x80
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void sub_00000001403965F0(void*);   // 0x00000001403965F0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void sub_00000001404CE460(void*, void*);   // 0x00000001404CE460
void* sub_0000000140536350();   // 0x0000000140536350
int sub_0000000140536D40();   // 0x0000000140536D40
void* GetItemInCursor();   // 0x000000014054CA80
bool sub_000000014054D270(void*);   // 0x000000014054D270
bool sub_000000014054F1D0(void*, unsigned char);   // 0x000000014054F1D0
bool sub_000000014054FCF0(UNIT*);   // 0x000000014054FCF0
bool sub_000000014054FF40();   // 0x000000014054FF40
bool sub_0000000140550380(UNIT*, int);   // 0x0000000140550380
bool sub_0000000140550B90(void*);   // 0x0000000140550B90
int sub_00000001406509C0(void*);   // 0x00000001406509C0
void* sub_0000000140698380();   // 0x0000000140698380
void* sub_000000014088DBF0(Object_14088DBF0*);   // 0x000000014088DBF0
void* sub_000000014088DC80(Object_14088DC80_2*, Object_14088DC80_3*);   // 0x000000014088DC80
void* sub_0000000140892390(void*);   // 0x0000000140892390
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_0000000140A48CF0(UNIT*);   // 0x0000000140A48CF0
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value

// 0x000000014088F0B0
void* sub_000000014088F0B0(Object_14088F0B0_2* pArg1, void* pArg2)
{
    Object_14088F0B0 tLocal1;
    InlineString16(&tLocal1);
    unsigned char nLocal2 = sub_0000000140892390(pArg1) ? true : false;
    bool nLocal3 = sub_000000014088DBF0((Object_14088DBF0*)pArg1) == sub_000000014039CEC0(sub_0000000140367E00());
    void* pLocal4 = sub_000000014088DC80((Object_14088DC80_2*)pArg1, 0);
    void* pLocal5 = GetItemInCursor();
    if (pLocal5 && !sub_0000000140698380())
    {
        if (nLocal2)
        {
            if (sub_000000014054F1D0(pLocal5, 0))
            {
                sub_0000000140387B90((LootFilterString*)(&tLocal1), StrGetStringByKey(Object_140384160((void*)"ControllerPromptItemEquipOnHireling")));
            }
            else
            {
                if (sub_000000014054D270(pLocal5))
                {
                    sub_0000000140387B90((LootFilterString*)(&tLocal1), StrGetStringByKey(Object_140384160((void*)"ControllerPromptItemEquipOnSelf")));
                }
            }
        }
        else
        {
            if (sub_00000001404032B0(11) && !nLocal3)
            {
                if (sub_0000000140A48CF0((UNIT*)pLocal5))
                {
                    sub_0000000140387B90((LootFilterString*)(&tLocal1), StrGetStringByKey(Object_140384160((void*)"NPCSellItems")));
                }
            }
            else
            {
                if (sub_00000001404032B0(13) && sub_0000000140698380())
                {
                    sub_0000000140387B90((LootFilterString*)(&tLocal1), StrGetStringByKey(Object_140384160((void*)"ControllerPromptItemPickUpFromInventory")));
                }
                else
                {
                    sub_0000000140387B90((LootFilterString*)(&tLocal1), StrGetStringByKey(Object_140384160((void*)"ControllerPromptItemPlaceInInventory")));
                }
            }
        }
    }
    else
    {
        if (pLocal4 && !sub_00000001406509C0(pLocal4))
        {
            sub_0000000140387B90((LootFilterString*)(&tLocal1), StrGetStringByKey(Object_140384160((void*)"ControllerPromptItemPickUpFromInventory")));
            void* pLocal6 = 0;
            if (sub_0000000140536D40() == 5)
            {
                void* pLocal7 = sub_0000000140536350();
                if (pLocal7 && nLocal3)
                {
                    Object_14088F0B0_1 tLocal8 = {};
                    sub_00000001404CE460(pLocal7, &tLocal8);
                    sub_00000001404109E0(&tLocal1, StrGetStringByKey(Object_140384160((void*)"ControllerPromptSpellUse")), &tLocal8);
                }
                else
                {
                    sub_00000001403965F0(&tLocal1);
                }
            }
            else
            {
                if (sub_00000001404032B0(11) && !nLocal3)
                {
                    sub_0000000140387B90((LootFilterString*)(&tLocal1), StrGetStringByKey(Object_140384160((void*)"NPCPurchaseItems")));
                }
                else
                {
                    if (sub_00000001404032B0(13) && sub_0000000140698380())
                    {
                        if (pLocal4 == sub_0000000140698380())
                        {
                        }
                        else
                        {
                            sub_00000001403965F0(&tLocal1);
                        }
                    }
                    else
                    {
                        if (!nLocal2 && sub_000000014054F1D0(pLocal4, 0))
                        {
                            pLocal6 = StrGetStringByKey(Object_140384160((void*)"ControllerPromptItemEquipOnHireling"));
                        }
                        else
                        {
                            if (!nLocal2 && sub_000000014054D270(pLocal4))
                            {
                                pLocal6 = StrGetStringByKey(Object_140384160((void*)"ControllerPromptItemEquipOnSelf"));
                            }
                            else
                            {
                                if ((sub_00000001404032B0(30) || sub_000000014054FF40()) && sub_000000014054FCF0((UNIT*)pLocal4))
                                {
                                    pLocal6 = StrGetStringByKey(Object_140384160((void*)"ControllerPromptUseOnHireling"));
                                }
                                else
                                {
                                    if (sub_0000000140550380((UNIT*)pLocal4, pArg1->n5C0))
                                    {
                                        int nLocal9 = UnitGetClassEx((UNIT*)pLocal4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemWidget.cpp", 777);
                                        unsigned char nLocal10 = UnitGetGameVersion((UNIT const*)pLocal4);
                                        Object_14088F0B0_3* pLocal11 = (Object_14088F0B0_3*)DataTables_GetItemsTxt(nLocal10, nLocal9);
                                        if (pLocal11 && pLocal11->n80 == 0x20646B62)
                                        {
                                            pLocal6 = StrGetStringByKey(Object_140384160((void*)"ControllerPromptItemRead"));
                                        }
                                        else
                                        {
                                            if (pLocal11 && pLocal11->n80 == 0x20786F62)
                                            {
                                                pLocal6 = StrGetStringByKey(Object_140384160((void*)"ControllerPromptItemOpen"));
                                            }
                                            else
                                            {
                                                pLocal6 = StrGetStringByKey(Object_140384160((void*)"ControllerPromptItemUse"));
                                            }
                                        }
                                    }
                                    else
                                    {
                                        if (sub_0000000140550B90(pLocal4) && nLocal2)
                                        {
                                            pLocal6 = StrGetStringByKey(Object_140384160((void*)"ControllerPromptItemUnequip"));
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (pLocal6)
            {
                sub_000000014033DA40(&tLocal1, StrGetStringByKey(Object_140384160((void*)"ControllerPromptHoldFormatString")), pLocal6);
            }
        }
    }
    sub_0000000140335390(pArg2, &tLocal1);
    FreeBuffer(*(Buffer*)(&tLocal1));
    return pArg2;
}
