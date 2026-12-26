// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2UnitStrc;
struct Object_140552C60_1;
struct Object_14055B990;
struct Object_14055DF90;
struct Object_1409F4B40;
struct Object_140A74310;
struct UNIT;
struct Unk_14010F420_UI;
struct Object_140551310;
struct Object_140551310_1;
struct Object_140551310_2;
struct Object_140551310_3;
struct Object_140551310_4;
struct Object_140551310_5;
struct Object_140551310_6;
struct Object_140551310_7;
struct Object_140551310
{
    int _unk0x00;
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
};
struct Object_140551310_1
{
    long long _unk0x00[28];
};
struct Object_140551310_2
{
    long long _unk0x00[1];
};
struct Object_140551310_3
{
    long long _unk0x00[1];
};
struct Object_140551310_4
{
    int n00;                            // 0x00
};
struct Object_140551310_5
{
    long long _unk0x00[1];
};
struct Object_140551310_6
{
    long long _unk0x00[2];
};
struct Object_140551310_7
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_000000014036B040();   // 0x000000014036B040
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void MSG_SendDwords3(unsigned char, int, int, int);   // 0x0000000140481F60
void sub_0000000140481FD0(unsigned char, int, int, int, int);   // 0x0000000140481FD0
void sub_0000000140482050(unsigned char, int, int, int, int, int);   // 0x0000000140482050
// iblis: differs the caller passes a whole int
void sub_0000000140482160(unsigned char, int, int, int, int, int, int, int);   // 0x0000000140482160
// iblis: differs the caller passes a whole int
int sub_000000014049F170(unsigned int, unsigned int);   // 0x000000014049F170
int sub_000000014054C850(UNIT*);   // 0x000000014054C850
void* sub_0000000140550C10(void*);   // 0x0000000140550C10
void sub_0000000140550E50();   // 0x0000000140550E50
bool sub_0000000140552540(int);   // 0x0000000140552540
bool sub_00000001405526A0(UNIT*);   // 0x00000001405526A0
unsigned char sub_0000000140552770(void*);   // 0x0000000140552770
void sub_00000001405527E0(UNIT*, UNIT*);   // 0x00000001405527E0
void sub_0000000140552880(UNIT*, UNIT*, int, int);   // 0x0000000140552880
void sub_0000000140552C60(void*, unsigned char, Object_140552C60_1*);   // 0x0000000140552C60
void sub_0000000140553760();   // 0x0000000140553760
bool sub_0000000140553980(int);   // 0x0000000140553980
bool sub_0000000140553A20(unsigned char, int);   // 0x0000000140553A20
void sub_0000000140554100(Object_14055B990*, UNIT*, unsigned char);   // 0x0000000140554100
void sub_0000000140557CF0(void*, void*);   // 0x0000000140557CF0
bool sub_0000000140559000(void*, void*);   // 0x0000000140559000
void sub_000000014055CD30(void*);   // 0x000000014055CD30
void sub_000000014055CF10(void*);   // 0x000000014055CF10
void sub_000000014055D680(void*);   // 0x000000014055D680
void sub_000000014055D6A0(void*);   // 0x000000014055D6A0
void sub_000000014055D6C0(void*);   // 0x000000014055D6C0
void sub_000000014055DA00(void*, void*);   // 0x000000014055DA00
bool sub_000000014055DF40(void*);   // 0x000000014055DF40
void* sub_000000014055DF90(Object_14055DF90*);   // 0x000000014055DF90
bool sub_00000001405612A0(void*);   // 0x00000001405612A0
bool sub_0000000140561840(void*);   // 0x0000000140561840
bool sub_0000000140561860(void*);   // 0x0000000140561860
void* sub_0000000140562960(void*);   // 0x0000000140562960
void* sub_00000001405629D0(void*);   // 0x00000001405629D0
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
int sub_000000014064FEF0(void*);   // 0x000000014064FEF0
void sub_0000000140650900(D2UnitStrc*);   // 0x0000000140650900
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_00000001409F8DC0(UNIT*, unsigned char, int);   // 0x00000001409F8DC0
int sub_0000000140A6B630(Object_140A74310*, UNIT*, int, void*, void*, unsigned char);   // 0x0000000140A6B630
bool sub_0000000140BE1470(void*, void*);   // 0x0000000140BE1470
namespace UISystem { 
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
}

// 0x0000000140551310
bool sub_0000000140551310(void* pArg1, void* pArg2, unsigned char nArg3, unsigned char nArg4, unsigned char nArg5, void* pArg6)
{
    if (!sub_0000000140561860(pArg6))
    {
        Object_140551310 tLocal2 = {};
        int nLocal1 = sub_00000001409F8DC0((UNIT*)pArg2, nArg3, !sub_000000014036B040());
        if (sub_0000000140A6B630((Object_140A74310*)UNITS_GetInventory((Object_1409F4B40*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x511), (UNIT*)pArg1, nLocal1, &tLocal2, &tLocal2.n04, nArg3))
        {
            sub_0000000140557CF0(pArg6, &tLocal2);
        }
    }
    unsigned char nLocal3 = 1;
    if (sub_0000000140561860(pArg6))
    {
        if (sub_00000001404032B0(22))
        {
            if (!nArg3 || nArg3 == 2)
            {
                Object_140551310_1 tLocal4;
                sub_000000014055CD30(&tLocal4);
                sub_0000000140554100((Object_14055B990*)(&tLocal4), (UNIT*)pArg1, 0);
                if (sub_00000001405612A0(&tLocal4) || !nArg3)
                {
                    sub_0000000140552C60(pArg1, nArg3, (Object_140552C60_1*)sub_00000001405629D0(pArg6));
                    sub_0000000140601530(sub_000000014064FEF0(pArg1), 0, 0, 0, 0);
                }
                else
                {
                    nLocal3 = 0;
                }
                sub_000000014055D680(&tLocal4);
            }
            else
            {
                nLocal3 = 0;
            }
        }
        else
        {
            if (nArg5 && sub_0000000140552770(pArg2))
            {
                if (sub_0000000140553980(UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x535)))
                {
                    Object_140551310_2 tLocal5;
                    sub_000000014055CF10(&tLocal5);
                    if (sub_00000001405526A0((UNIT*)pArg2))
                    {
                        Object_140551310_3 tLocal6;
                        sub_000000014055DA00(&tLocal5, sub_0000000140550C10(&tLocal6));
                        sub_000000014055D6A0(&tLocal6);
                    }
                    if (nArg4 == 4 && sub_000000014055DF40(&tLocal5))
                    {
                        int nLocal7 = sub_000000014054C850((UNIT*)pArg1);
                        sub_0000000140552880((UNIT*)pArg1, (UNIT*)pArg2, ((Object_140551310_4*)sub_0000000140562960(&tLocal5))->n00, nLocal7);
                    }
                    else
                    {
                        sub_00000001405527E0((UNIT*)pArg1, (UNIT*)pArg2);
                    }
                    sub_000000014055D6A0(&tLocal5);
                }
                else
                {
                    nLocal3 = 0;
                }
            }
            else
            {
                Object_140551310_5 tLocal8;
                sub_000000014055CF10(&tLocal8);
                if (sub_00000001405526A0((UNIT*)pArg2) || nArg4 == 4)
                {
                    Object_140551310_6 tLocal9;
                    sub_000000014055DA00(&tLocal8, sub_0000000140550C10(&tLocal9));
                    sub_000000014055D6A0(&tLocal9);
                }
                if (sub_0000000140561840(&tLocal8))
                {
                    bool nLocal10 = nArg4 == 4;
                    if (!nLocal10 && sub_0000000140552540(((Object_140551310_4*)sub_0000000140562960(&tLocal8))->n00))
                    {
                        sub_0000000140550E50();
                        nLocal3 = 0;
                    }
                    else
                    {
                        if (!nLocal10 && !sub_0000000140BE1470(sub_000000014039CEC0(sub_0000000140367E00()), pArg1))
                        {
                            nLocal3 = 0;
                        }
                        else
                        {
                            if (nArg5)
                            {
                                if (sub_0000000140552770(pArg2))
                                {
                                    if (sub_0000000140553980(UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x564)))
                                    {
                                        sub_00000001405527E0((UNIT*)pArg1, (UNIT*)pArg2);
                                    }
                                    else
                                    {
                                        nLocal3 = 0;
                                    }
                                }
                                else
                                {
                                    int nLocal11 = sub_000000014054C850((UNIT*)pArg1);
                                    unsigned int nLocal12 = ((Object_140551310_7*)sub_000000014055DF90((Object_14055DF90*)pArg6))->n04;
                                    unsigned int nLocal13 = ((Object_140551310_7*)sub_000000014055DF90((Object_14055DF90*)pArg6))->n00;
                                    int nLocal14 = sub_000000014049F170(nLocal13, nLocal12);
                                    int nLocal15 = ((Object_140551310_4*)sub_0000000140562960(&tLocal8))->n00;
                                    int nLocal16 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x571);
                                    sub_0000000140482160(85, nLocal16, nLocal15, (unsigned char)nArg4, nLocal11, nArg3, nLocal14, nLocal10);
                                }
                                sub_0000000140553760();
                            }
                            else
                            {
                                if (nArg3 == 4)
                                {
                                    if (sub_0000000140552770(pArg2))
                                    {
                                        void* pLocal17 = UISystem::GetPropertyStore();
                                        unsigned char nLocal18 = (unsigned char)sub_0000000140559000(pLocal17, (void*)0xD3CE2DA43E331062ULL);
                                        if (!sub_0000000140553A20(nLocal18, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x57A)))
                                        {
                                            nLocal3 = 0;
                                        }
                                        else
                                        {
                                            sub_00000001405527E0((UNIT*)pArg1, (UNIT*)pArg2);
                                        }
                                    }
                                    else
                                    {
                                        unsigned int nLocal19 = ((Object_140551310_7*)sub_000000014055DF90((Object_14055DF90*)pArg6))->n04;
                                        unsigned int nLocal20 = ((Object_140551310_7*)sub_000000014055DF90((Object_14055DF90*)pArg6))->n00;
                                        int nLocal21 = sub_000000014049F170(nLocal20, nLocal19);
                                        int nLocal22 = ((Object_140551310_4*)sub_0000000140562960(&tLocal8))->n00;
                                        int nLocal23 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x585);
                                        MSG_SendDwords3(69, nLocal23, nLocal22, nLocal21);
                                    }
                                }
                                else
                                {
                                    nLocal3 = 0;
                                }
                            }
                        }
                    }
                }
                else
                {
                    if (nArg5)
                    {
                        int nLocal24 = sub_000000014054C850((UNIT*)pArg1);
                        unsigned int nLocal25 = ((Object_140551310_7*)sub_000000014055DF90((Object_14055DF90*)pArg6))->n04;
                        unsigned int nLocal26 = ((Object_140551310_7*)sub_000000014055DF90((Object_14055DF90*)pArg6))->n00;
                        int nLocal27 = sub_000000014049F170(nLocal26, nLocal25);
                        sub_0000000140482050(84, UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x593), (unsigned char)nArg4, nLocal24, nArg3, nLocal27);
                        sub_0000000140553760();
                    }
                    else
                    {
                        int nLocal29 = ((Object_140551310_7*)sub_000000014055DF90((Object_14055DF90*)pArg6))->n04;
                        int nLocal30 = ((Object_140551310_7*)sub_000000014055DF90((Object_14055DF90*)pArg6))->n00;
                        int nLocal31 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x598);
                        sub_0000000140481FD0(24, nLocal31, nLocal30, nLocal29, nArg3);
                    }
                }
                sub_000000014055D6A0(&tLocal8);
            }
        }
    }
    else
    {
        nLocal3 = 0;
    }
    if (nLocal3)
    {
        sub_0000000140650900((D2UnitStrc*)pArg1);
        sub_0000000140601530(sub_000000014064FEF0(pArg1), 0, 0, 0, 0);
    }
    else
    {
        sub_0000000140601530(3, 0, 0, 0, 0);
    }
    unsigned char nLocal32 = nLocal3;
    sub_000000014055D6C0(pArg6);
    return *(bool*)&nLocal32;
}
