// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct D2InventoryStrc;
struct D2ItemsTxt;
struct D2UIWidgetStrc;
struct Object_14088DBF0;
struct Object_14088E5E0_3;
struct Object_1408BDA30_1;
struct Object_1409F4B40;
struct Object_140A74310;
struct TipWidget_140603F60;
struct UNIT;
struct Object_1408B8BB0;
struct Object_1408B8BB0_1;
struct Object_1408B8BB0_3;
struct Object_1408B8BB0_4;
struct Object_1408B8BB0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1408B8BB0_1
{
    char _unk0x00[0x630];
    unsigned char n630;                 // 0x630
};
struct D2ItemsTxt
{
    char _unk0x00[0x13A];
    unsigned char n13A;                 // 0x13A
};
struct Object_1408B8BB0_3
{
    void* _unk0x00[2];
};
struct Object_1408B8BB0_4
{
    char _unk0x00[0x80];
    int n80;                            // 0x80
};
struct Interface_1408B8BB0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void* vf24(void*, void*);
};

int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_000000014036B040();   // 0x000000014036B040
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_0000000140536350();   // 0x0000000140536350
int sub_0000000140536D40();   // 0x0000000140536D40
bool sub_00000001405526A0(UNIT*);   // 0x00000001405526A0
int sub_00000001406509C0(void*);   // 0x00000001406509C0
void* sub_0000000140698380();   // 0x0000000140698380
void* sub_000000014088DBF0(Object_14088DBF0*);   // 0x000000014088DBF0
void* sub_000000014088DC80(void*, void*);   // 0x000000014088DC80
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014088E5E0(Object_14088E5E0_3*, UNIT*);   // 0x000000014088E5E0
void sub_000000014088EA30(void*, void*);   // 0x000000014088EA30
bool sub_00000001408AD040();   // 0x00000001408AD040
void sub_00000001408BC170(Object_1408BDA30_1*, UNIT*);   // 0x00000001408BC170
void sub_00000001408BC590(void*, void*, void*, int);   // 0x00000001408BC590
// iblis: differs the types here are placeholders, and the code is the same
unsigned char sub_00000001408BD760(void*, D2ItemsTxt*);   // 0x00000001408BD760
// iblis: differs the types here are placeholders, and the code is the same
bool sub_00000001408BD840(void*);   // 0x00000001408BD840
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_00000001409F8DC0(UNIT*, unsigned char, int);   // 0x00000001409F8DC0
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
int sub_0000000140A42910(UNIT*, UNIT*, int, int*, int*, int*, int);   // 0x0000000140A42910
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
int sub_0000000140A4A4B0(void*);   // 0x0000000140A4A4B0
int INVENTORY_CanItemBePlaced(Object_140A74310*, UNIT*, int, int, int, UNIT**, int*, unsigned char);   // 0x0000000140A6B9B0
int INVENTORY_CanItemsBeExchanged(Object_140A74310*, UNIT*, int, int, int, UNIT**, unsigned char, int);   // 0x0000000140A6BD80
void* INVENTORYGetHandItem(D2InventoryStrc*);   // 0x0000000140A6D450
// iblis: differs the types here are placeholders, and the code is the same
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
int sub_0000000140A725A0(UNIT*);   // 0x0000000140A725A0
void sub_00000001415E69A0(TipWidget_140603F60*);   // 0x00000001415E69A0
bool sub_00000001415E72B0(void*);   // 0x00000001415E72B0
bool sub_00000001415E72F0(D2UIWidgetStrc*);   // 0x00000001415E72F0

// 0x00000001408B8BB0
void sub_00000001408B8BB0(Object_1408B8BB0_1* pArg1)
{
    void* pLocal1 = sub_000000014088DBF0((Object_14088DBF0*)pArg1);
    if (!pLocal1 || !sub_000000014039CEC0(sub_0000000140367E00()))
    {
        return;
    }
    Object_1408B8BB0 tLocal3;
    void* pLocal2 = sub_000000014088DC80(pArg1, &tLocal3);
    unsigned char nLocal4 = 0;
    void* pLocal5 = UNITS_GetInventory((Object_1409F4B40*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 125);
    if (pLocal5)
    {
        void* pLocal6 = sub_000000014039CEC0(sub_0000000140367E00());
        void* pLocal7 = INVENTORYGetHandItem((D2InventoryStrc*)UNITS_GetInventory((Object_1409F4B40*)pLocal6, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 129));
        bool nLocal8 = pLocal1 == pLocal6 || sub_00000001405526A0((UNIT*)pLocal1);
        bool nLocal9 = tLocal3.n00 >= 0 && tLocal3.n04 >= 0 && (!pLocal7 || nLocal8);
        bool nLocal10 = (sub_00000001415E72B0(pArg1) || sub_00000001415E72F0((D2UIWidgetStrc*)pArg1)) && !sub_00000001408AD040();
        void* pLocal11 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal5);
        for (; pLocal11; pLocal11 = sub_0000000140A72320((UNIT*)pLocal11))
        {
            if (sub_0000000140A725A0((UNIT*)pLocal11) == 1 && sub_0000000140A43D20((UNIT*)pLocal11) == pArg1->n630)
            {
                nLocal4 = 1;
                void* pLocal12;
                ((Interface_1408B8BB0*)pArg1)->vf24(&pLocal12, pLocal11);
                if (pLocal11 == pLocal2 && nLocal9 && sub_00000001408BD840(pArg1) && !sub_0000000140698380() && nLocal10)
                {
                    sub_00000001408BC590(pArg1, &pLocal12, pLocal11, 1);
                    sub_000000014088EA30(pArg1, pLocal11);
                    sub_000000014088E5E0((Object_14088E5E0_3*)pArg1, (UNIT*)pLocal11);
                }
                else
                {
                    void* pLocal13 = sub_0000000140536350();
                    bool nLocal14 = sub_0000000140536D40() == 5 && pLocal11 == pLocal13;
                    if (sub_0000000140A42910((UNIT*)pLocal11, (UNIT*)pLocal6, 0, 0, 0, 0, 0) && !nLocal14 && !sub_00000001406509C0(pLocal11) && sub_0000000140A4A4B0(pLocal11))
                    {
                        if (!ITEMSDataTestFlagsDebug((UNIT*)pLocal11, 16, 156, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp"))
                        {
                            sub_00000001408BC590(pArg1, &pLocal12, pLocal11, 4);
                        }
                        else
                        {
                            int nLocal15 = UnitGetClassEx((UNIT*)pLocal11, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 162);
                            unsigned char nLocal16 = UnitGetGameVersion((UNIT const*)pLocal11);
                            D2ItemsTxt* pLocal17 = (D2ItemsTxt*)DataTables_GetItemsTxt(nLocal16, nLocal15);
                            sub_00000001408BC590(pArg1, &pLocal12, pLocal11, pLocal17->n13A && sub_00000001408BD760(pArg1, (D2ItemsTxt*)pLocal17) ? 0 : 2);
                        }
                    }
                    else
                    {
                        sub_00000001408BC590(pArg1, &pLocal12, pLocal11, 0);
                    }
                    sub_000000014088EA30(pArg1, pLocal11);
                }
            }
        }
        bool nLocal18 = pArg1->n630 != 255 && pArg1->n630 != 1;
        bool nLocal19 = UnitGetType((UNIT*)pLocal1) != 1;
        if (nLocal18 && nLocal19 && pLocal7 && nLocal9)
        {
            if (sub_0000000140698380())
            {
                if (pLocal2)
                {
                    Object_1408B8BB0_3 tLocal20;
                    sub_00000001408BC590(pArg1, ((Interface_1408B8BB0*)pArg1)->vf24(&tLocal20, pLocal2), pLocal2, 0);
                }
            }
            else
            {
                void* pLocal21 = 0;
                int nLocal22 = sub_00000001409F8DC0((UNIT*)pLocal1, pArg1->n630, !sub_000000014036B040());
                int nLocal23;
                if (INVENTORY_CanItemBePlaced((Object_140A74310*)pLocal5, (UNIT*)pLocal7, tLocal3.n00, tLocal3.n04, nLocal22, (UNIT**)(&pLocal21), &nLocal23, pArg1->n630))
                {
                    sub_00000001408BC590(pArg1, &tLocal3, pLocal7, 1);
                }
                else
                {
                    void* pLocal24 = 0;
                    unsigned char nLocal25 = INVENTORY_CanItemsBeExchanged((Object_140A74310*)pLocal5, (UNIT*)pLocal7, tLocal3.n00, tLocal3.n04, nLocal22, (UNIT**)(&pLocal24), pArg1->n630, 1) ? true : false;
                    int nLocal26;
                    unsigned char nLocal27;
                    if (pLocal24 && (nLocal25 || (nLocal26 = UnitGetClassEx((UNIT*)pLocal24, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 209), nLocal27 = UnitGetGameVersion((UNIT const*)pLocal24), ((Object_1408B8BB0_4*)DataTables_GetItemsTxt(nLocal27, nLocal26))->n80 == 0x20786F62)))
                    {
                        void* pLocal28;
                        ((Interface_1408B8BB0*)pArg1)->vf24(&pLocal28, pLocal24);
                        sub_00000001408BC590(pArg1, &pLocal28, pLocal24, 3);
                    }
                    else
                    {
                        sub_00000001408BC590(pArg1, &tLocal3, pLocal7, 0);
                    }
                }
            }
        }
    }
    if (!sub_00000001408AD040())
    {
        sub_00000001408BC170((Object_1408BDA30_1*)pArg1, (UNIT*)pLocal2);
    }
    sub_00000001415E69A0((TipWidget_140603F60*)pArg1);
}
