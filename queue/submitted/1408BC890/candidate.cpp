// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct D2ItemsTxt;
struct D2UnitStrc;
struct Object_140384160;
struct Object_1404AAC00;
struct Object_1404AAC70;
struct Object_1404AAC70_1;
struct Object_14055F7C0;
struct Object_14088DBF0;
struct Object_1409F4B40;
struct D2InventoryStrc;
struct Object_140A74310;
struct UNIT;
struct Object_1408BC890;
struct Object_1408BC890_1;
struct Object_1408BC890_2;
struct Object_1408BC890_3;
struct Object_1408BC890_4;
struct Object_1408BC890_5;
struct Object_1408BC890_6;
struct Object_1408BC890_7;
struct Object_1408BC890_8;
struct Object_1408BC890_9;
struct Object_1408BC890
{
    char _unk0x00[0x630];
    unsigned char n630;                 // 0x630
};
struct Object_1408BC890_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1408BC890_2
{
    char _unk0x00[0x80];
    int n80;                            // 0x80
};
struct Object_1408BC890_3
{
    void* _unk0x00[2];
};
struct Object_1408BC890_4
{
    void* _unk0x00[2];
};
struct Object_1408BC890_5
{
    void* _unk0x00[2];
};
struct Object_1408BC890_6
{
    void* _unk0x00[2];
};
struct Object_1408BC890_7
{
    void* _unk0x00[6];
};
struct Object_1408BC890_8
{
    void* _unk0x00[2];
};
struct Object_1408BC890_9
{
    long long _unk0x00[5];
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_000000014036B040();   // 0x000000014036B040
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void sub_0000000140482050(unsigned char, int, int, int, int, int);   // 0x0000000140482050
int sub_000000014049F170(unsigned int, unsigned int);   // 0x000000014049F170
void* sub_00000001404AAC00(Object_1404AAC00*);   // 0x00000001404AAC00
void* sub_00000001404AAC70(Object_1404AAC70*, Object_1404AAC70_1*);   // 0x00000001404AAC70
bool sub_00000001404D0430();   // 0x00000001404D0430
int sub_000000014054C850(UNIT*);   // 0x000000014054C850
bool sub_000000014054FFE0(UNIT*, UNIT*);   // 0x000000014054FFE0
void* sub_0000000140550060(UNIT*, UNIT*);   // 0x0000000140550060
bool sub_0000000140550150(void*, void*, unsigned char);   // 0x0000000140550150
void sub_0000000140552D90(unsigned char, void*, void*, void*);   // 0x0000000140552D90
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014055F7C0(Object_14055F7C0*);   // 0x000000014055F7C0
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
int sub_000000014064FEF0(void*);   // 0x000000014064FEF0
void sub_0000000140650900(D2UnitStrc*);   // 0x0000000140650900
int sub_00000001406509C0(void*);   // 0x00000001406509C0
bool sub_0000000140746480();   // 0x0000000140746480
void* sub_000000014088DBF0(Object_14088DBF0*);   // 0x000000014088DBF0
bool sub_00000001408BD290(void*, void*);   // 0x00000001408BD290
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001408BD5C0(void*, void*, UNIT*, UNIT*);   // 0x00000001408BD5C0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_00000001409F8DC0(UNIT*, unsigned char, int);   // 0x00000001409F8DC0
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
int ITEMSGetMaxStack(UNIT*);   // 0x0000000140A46920
int ItemsCanStack(UNIT*, UNIT*);   // 0x0000000140A49F20
int INVENTORY_CanItemBePlaced(Object_140A74310*, UNIT*, int, int, int, UNIT**, int*, unsigned char);   // 0x0000000140A6B9B0
int INVENTORY_CanItemsBeExchanged(Object_140A74310*, UNIT*, int, int, int, UNIT**, unsigned char, int);   // 0x0000000140A6BD80
void* INVENTORYGetHandItem(D2InventoryStrc*);   // 0x0000000140A6D450
// iblis: differs the types here are placeholders, and the code is the same
void* StrGetStringByKey(void*);   // 0x0000000140F44630
void* sub_00000001415BA5F0();   // 0x00000001415BA5F0
void sub_00000001415BA7C0(Object_14055F7C0*, void*, int, unsigned char, int*, void*, void*, void*, void*, unsigned char);   // 0x00000001415BA7C0
// iblis: differs the caller passes 1 byte

// 0x00000001408BC890
void sub_00000001408BC890(Object_1408BC890* pArg1, Object_1408BC890_1* pArg2)
{
    void* pLocal1 = sub_000000014088DBF0((Object_14088DBF0*)pArg1);
    void* pLocal2 = UNITS_GetInventory((Object_1409F4B40*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 624);
    void* pLocal3 = INVENTORYGetHandItem((D2InventoryStrc*)UNITS_GetInventory((Object_1409F4B40*)sub_000000014039CEC0(sub_0000000140367E00()), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 625));
    int nLocal4 = sub_00000001409F8DC0((UNIT*)pLocal1, pArg1->n630, !sub_000000014036B040());
    void* pLocal5 = 0;
    int nLocal6;
    INVENTORY_CanItemBePlaced((Object_140A74310*)pLocal2, (UNIT*)pLocal3, pArg2->n00, pArg2->n04, nLocal4, (UNIT**)(&pLocal5), &nLocal6, pArg1->n630);
    if ((unsigned int)nLocal6 > 1)
    {
        void* pLocal7 = 0;
        INVENTORY_CanItemsBeExchanged((Object_140A74310*)pLocal2, (UNIT*)pLocal3, pArg2->n00, pArg2->n04, nLocal4, (UNIT**)(&pLocal7), pArg1->n630, 1);
        if (pLocal7)
        {
            int nLocal8 = UnitGetClassEx((UNIT*)pLocal7, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 636);
            unsigned char nLocal9 = UnitGetGameVersion((UNIT const*)pLocal7);
            if (((Object_1408BC890_2*)DataTables_GetItemsTxt(nLocal9, nLocal8))->n80 == 0x20786F62)
            {
                sub_00000001408BD5C0(pArg1, pLocal2, (UNIT*)pLocal3, (UNIT*)pLocal7);
            }
        }
        return;
    }
    if (pLocal5 && nLocal6 == 1)
    {
        if (!sub_00000001406509C0(pLocal3) && sub_00000001404D0430())
        {
            if (ItemsCanStack((UNIT*)pLocal3, (UNIT*)pLocal5))
            {
                if (!sub_00000001404032B0(22) && pArg1->n630 != 2)
                {
                    int nLocal10 = StatsGetCurrentStat((UNIT*)pLocal3, 70, 0);
                    int nLocal11 = nLocal10 + StatsGetCurrentStat((UNIT*)pLocal5, 70, 0);
                    int nLocal12 = sub_000000014054C850((UNIT*)pLocal5);
                    int nLocal13 = sub_0000000140A43D20((UNIT*)pLocal5);
                    int nLocal14;
                    if (nLocal11 <= ITEMSGetMaxStack((UNIT*)pLocal5))
                    {
                        nLocal14 = 1;
                    }
                    else
                    {
                        nLocal14 = 0;
                    }
                    int nLocal15 = UnitGetIdEx((UNIT*)pLocal5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 651);
                    int nLocal16 = UnitGetIdEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 651);
                    sub_0000000140482050(33, nLocal16, nLocal15, nLocal14, nLocal13, nLocal12);
                    sub_0000000140650900((D2UnitStrc*)pLocal3);
                    sub_0000000140601530(sub_000000014064FEF0(pLocal3), 0, 0, 0, 0);
                }
            }
            else
            {
                if (sub_0000000140550150(pLocal3, pLocal5, 0))
                {
                    if (sub_00000001404032B0(24) && pArg1->n630 == 4 && sub_0000000140746480())
                    {
                        void* pLocal17 = sub_00000001415BA5F0();
                        Object_1408BC890_3 tLocal19;
                        void* pLocal18 = &tLocal19;
                        void* pLocal20 = sub_00000001404AAC00((Object_1404AAC00*)pLocal18);
                        Object_1408BC890_4 tLocal22;
                        void* pLocal21 = &tLocal22;
                        void* pLocal23 = sub_00000001404AAC00((Object_1404AAC00*)pLocal21);
                        Object_1408BC890_5 tLocal25;
                        void* pLocal24 = &tLocal25;
                        void* pLocal26 = sub_00000001404AAC00((Object_1404AAC00*)pLocal24);
                        Object_1408BC890_6 tLocal28;
                        void* pLocal27 = &tLocal28;
                        void* pLocal29 = sub_00000001404AAC00((Object_1404AAC00*)pLocal27);
                        Object_1408BC890_7 tLocal31;
                        void* pLocal30 = &tLocal31;
                        void* pLocal32 = sub_00000001404AAC70((Object_1404AAC70*)pLocal30, (Object_1404AAC70_1*)sub_000000014055F7C0((Object_14055F7C0*)pLocal17));
                        unsigned char nLocal34;
                        void* pLocal33 = Allocator_143E5C680(&nLocal34);
                        Object_1408BC890_8 tLocal36;
                        void* pLocal35 = &tLocal36;
                        void* pLocal37 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal35, (void*)"SharedStashCantSocketItem"));
                        Object_1408BC890_9 tLocal38;
                        String_143E5C680(&tLocal38, pLocal37, (unsigned long long)pLocal33);
                        sub_00000001415BA7C0((Object_14055F7C0*)pLocal17, &tLocal38, 1, 0, (int*)pLocal32, pLocal29, pLocal26, pLocal23, pLocal20, 0);
                        FreeBuffer(*(Buffer*)(&tLocal38));
                        sub_0000000140601530(3, 0, 0, 0, 0);
                    }
                    else
                    {
                        int nLocal39 = sub_000000014054C850((UNIT*)pLocal5);
                        int nLocal40 = sub_0000000140A43D20((UNIT*)pLocal5);
                        int nLocal41 = UnitGetIdEx((UNIT*)pLocal5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 669);
                        int nLocal42 = UnitGetIdEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 669);
                        sub_0000000140482050(40, nLocal42, nLocal41, 0, nLocal40, nLocal39);
                        sub_0000000140650900((D2UnitStrc*)pLocal3);
                        sub_0000000140601530(sub_000000014064FEF0(pLocal5), 0, 0, 0, 0);
                    }
                }
                else
                {
                    if (sub_000000014054FFE0((UNIT*)pLocal3, (UNIT*)pLocal5) && !sub_00000001404032B0(22))
                    {
                        sub_0000000140550060((UNIT*)pLocal3, (UNIT*)pLocal5);
                    }
                    else
                    {
                        int nLocal43 = UnitGetClassEx((UNIT*)pLocal5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 679);
                        unsigned char nLocal44 = UnitGetGameVersion((UNIT const*)pLocal5);
                        if (((Object_1408BC890_2*)DataTables_GetItemsTxt(nLocal44, nLocal43))->n80 == 0x20786F62)
                        {
                            sub_00000001408BD5C0(pArg1, pLocal2, (UNIT*)pLocal3, (UNIT*)pLocal5);
                        }
                        else
                        {
                            void* pLocal45 = 0;
                            if (INVENTORY_CanItemsBeExchanged((Object_140A74310*)pLocal2, (UNIT*)pLocal3, pArg2->n00, pArg2->n04, nLocal4, (UNIT**)(&pLocal45), pArg1->n630, 0) && pArg1->n630 != 2)
                            {
                                if (sub_00000001404032B0(22))
                                {
                                    sub_0000000140552D90(pArg1->n630, pLocal3, pLocal45, pArg2);
                                }
                                else
                                {
                                    if (pLocal1 == sub_000000014039CEC0(sub_0000000140367E00()))
                                    {
                                        int nLocal46 = sub_000000014049F170(pArg2->n00, pArg2->n04);
                                        int nLocal47 = sub_000000014054C850((UNIT*)pLocal45);
                                        int nLocal48 = pArg1->n630;
                                        int nLocal49 = UnitGetIdEx((UNIT*)pLocal45, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 699);
                                        int nLocal50 = UnitGetIdEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 699);
                                        sub_0000000140482050(31, nLocal50, nLocal49, nLocal48, nLocal47, nLocal46);
                                    }
                                    else
                                    {
                                        int nLocal51 = sub_000000014049F170(pArg2->n00, pArg2->n04);
                                        int nLocal52 = sub_000000014054C850((UNIT*)pLocal45);
                                        int nLocal53 = UnitGetIdEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 704);
                                        int nLocal54 = UnitGetIdEx((UNIT*)pLocal45, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 704);
                                        int nLocal55 = UnitGetIdEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 704);
                                        sub_0000000140482050(20, nLocal55, nLocal54, nLocal53, nLocal52, nLocal51);
                                    }
                                    sub_0000000140650900((D2UnitStrc*)pLocal3);
                                }
                                sub_0000000140601530(sub_000000014064FEF0(pLocal3), 0, 0, 0, 0);
                            }
                        }
                    }
                }
            }
        }
        return;
    }
    sub_00000001408BD290(pArg1, pArg2);
}
