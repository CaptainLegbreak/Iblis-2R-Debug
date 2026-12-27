// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct D2UnitStrc;
struct Object_140355A80;
struct Object_140356B90;
struct Object_140385240;
struct Object_140482AE0_1;
struct Object_140482AE0_2;
struct Object_140482AE0_4;
struct Object_140656C00;
struct Object_14069D990;
struct Object_14088DBF0;
struct Object_140890D60;
struct Object_1408BC890;
struct Object_1408BC890_1;
struct Object_1409F4B40;
struct D2InventoryStrc;
struct Object_14158E890_2;
struct UNIT;
struct Unk_14010F420_UI;
struct Object_1408BAD80;
struct Object_1408BAD80_1;
struct Object_1408BAD80_2;
struct Object_1408BAD80_3;
struct Object_1408BAD80_4;
struct Object_1408BAD80_5;
struct Object_1408BAD80_6;
struct Object_1408BAD80_7;
struct Object_14069D990
{
    Object_14069D990(unsigned char);   // 0x000000014069D990
    Object_14069D990(const Object_14069D990&);
    void* _unk0x00[1];
};
struct Object_1408BAD80
{
    char _unk0x00[0x630];
    unsigned char n630;                 // 0x630
};
struct Object_1408BAD80_1
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xB];
};
struct Object_1408BAD80_2
{
    long long _unk0x00[3];
};
struct Object_1408BAD80_3
{
    long long _unk0x00[3];
};
#pragma pack(push, 1)
struct Object_1408BAD80_4
{
    unsigned char n00;                  // 0x00
    unsigned int n01;                   // 0x01
    int n05;                            // 0x05
    int n09;                            // 0x09
    unsigned short n0D;                 // 0x0D
    unsigned short n0F;                 // 0x0F
    unsigned short n11;                 // 0x11
    unsigned short n13;                 // 0x13
    unsigned char n15;                  // 0x15
    unsigned char n16;                  // 0x16
    bool n17;                           // 0x17
};
#pragma pack(pop)
struct Object_1408BAD80_5
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
};
struct Object_1408BAD80_6
{
    Object_1408BAD80_6() = default;
    Object_1408BAD80_6(int, int, int);
    long long _unk0x00[17];
};
struct Interface_1408BAD80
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
    virtual void vf24();
    virtual void* vf25(void*);
    virtual void vf26(void*);
    virtual void vf27(void*, unsigned char);
};

struct D2FoundPlaceStrc
{
    ~D2FoundPlaceStrc();   // 0x00000001404C8680
    void* _unk0x00[1];
};
extern unsigned char g_0000000145CA8A8B;   // 0x0000000145CA8A8B
struct Object_1408BAD80_7
{
    Object_1408BAD80_7(Object_1408BAD80_6, Object_1408BAD80_6);   // 0x0000000140355A80
    // iblis: differs a constructor
    long long _unk0x00[36];
};
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_1408BAD80_6 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_000000014036AEC0();   // 0x000000014036AEC0
bool sub_000000014036B040();   // 0x000000014036B040
void* sub_0000000140385240(Object_140385240*, unsigned char);   // 0x0000000140385240
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014039C750(int, int);   // 0x000000014039C750
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void sub_0000000140403D60();   // 0x0000000140403D60
void sub_0000000140482AE0(unsigned char, int, int, int, int, int, int, int, int, Object_140482AE0_1*, Object_140482AE0_2*, Object_140482AE0_4*);   // 0x0000000140482AE0
// iblis: differs the caller passes 4 bytes
void sub_0000000140483260(void*);   // 0x0000000140483260
void UNITSND_PlayPlayerSpeech(void*, unsigned short);   // 0x00000001404B17B0
int sub_00000001404B92D0();   // 0x00000001404B92D0
bool sub_00000001404BA380(int*);   // 0x00000001404BA380
void* sub_00000001404BA630();   // 0x00000001404BA630
int sub_00000001404C5AB0(void*, void*);   // 0x00000001404C5AB0
bool sub_00000001404C8C10(void*);   // 0x00000001404C8C10
void* sub_00000001404C8C30(void*);   // 0x00000001404C8C30
void* GetMessage(void*);   // 0x00000001404C9E80
void* mutable_field2(void*);   // 0x00000001404CCE70
void sub_00000001404CE120(void*, void*);   // 0x00000001404CE120
bool sub_00000001404D0430();   // 0x00000001404D0430
void* sub_0000000140536350();   // 0x0000000140536350
int sub_0000000140536D40();   // 0x0000000140536D40
bool sub_000000014054D270(void*);   // 0x000000014054D270
bool sub_000000014054F1D0(void*, unsigned char);   // 0x000000014054F1D0
void sub_000000014054F4C0(void*, unsigned char, Object_14069D990);   // 0x000000014054F4C0
// iblis: differs an object is passed by value
bool sub_0000000140550B90(void*);   // 0x0000000140550B90
bool sub_0000000140550CC0(void*);   // 0x0000000140550CC0
bool sub_0000000140551010(UNIT*);   // 0x0000000140551010
bool sub_00000001405510D0(void*);   // 0x00000001405510D0
bool sub_0000000140551C50(UNIT*);   // 0x0000000140551C50
void sub_0000000140551CD0(void*, void*, unsigned char, unsigned char, void*);   // 0x0000000140551CD0
bool sub_00000001405526A0(UNIT*);   // 0x00000001405526A0
bool sub_0000000140553A20(unsigned char, int);   // 0x0000000140553A20
void* sub_0000000140559130(int);   // 0x0000000140559130
void* sub_0000000140560FA0(void*);   // 0x0000000140560FA0
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
void* sub_000000014064A870(Object_140656C00*, void*, UNIT*);   // 0x000000014064A870
void sub_0000000140650900(D2UnitStrc*);   // 0x0000000140650900
int sub_00000001406509C0(void*);   // 0x00000001406509C0
bool sub_0000000140746560();   // 0x0000000140746560
void sub_000000014074DE30(void*, void*, void*, unsigned char, unsigned char, unsigned char);   // 0x000000014074DE30
void* sub_000000014088DBF0(Object_14088DBF0*);   // 0x000000014088DBF0
void sub_0000000140890C80(void*, void*);   // 0x0000000140890C80
void* sub_0000000140890D60(Object_140890D60*, void*);   // 0x0000000140890D60
void sub_00000001408BC890(Object_1408BC890*, Object_1408BC890_1*);   // 0x00000001408BC890
bool sub_00000001408BD840(void*);   // 0x00000001408BD840
void* sub_00000001408BF9E0();   // 0x00000001408BF9E0
bool sub_0000000140923CC0(void*);   // 0x0000000140923CC0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_00000001409F7610(void*);   // 0x00000001409F7610
// iblis: differs structs passed by value are written the way the compiler passes them
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
int sub_0000000140A45C20(void*, void*, int, void*, int, int);   // 0x0000000140A45C20
int sub_0000000140A48CF0(UNIT*);   // 0x0000000140A48CF0
void* INVENTORYGetHandItem(D2InventoryStrc*);   // 0x0000000140A6D450
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140A72C10(void*, unsigned char, unsigned char, void*, void*, unsigned char, unsigned char, unsigned char);   // 0x0000000140A72C10
namespace UISystem { 
void Broadcast(Object_14158E890_2*);   // 0x000000014158E890
}
namespace UISystem { 
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
}
int OsInputIsKeyDown(int);   // 0x00000001436F0B20
void sub_0000000143E87F60(void*, void*, void*);   // 0x0000000143E87F60

// 0x00000001408BAD80
void sub_00000001408BAD80(Object_1408BAD80* pArg1, void* pArg2)
{
    if (!sub_00000001408BD840(pArg1))
    {
        return;
    }
    void* pLocal1 = sub_000000014088DBF0((Object_14088DBF0*)pArg1);
    void* pLocal2 = UNITS_GetInventory((Object_1409F4B40*)sub_000000014039CEC0(sub_0000000140367E00()), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 386);
    void* pLocal3 = INVENTORYGetHandItem((D2InventoryStrc*)pLocal2);
    bool nLocal4 = pLocal1 == sub_000000014039CEC0(sub_0000000140367E00());
    bool nLocal5 = nLocal4 || sub_00000001405526A0((UNIT*)pLocal1);
    if (sub_0000000140536D40() == 5)
    {
        void* pLocal6 = sub_0000000140536350();
        void* pLocal7 = ((Interface_1408BAD80*)pArg1)->vf25(&pArg2);
        if (pLocal6 && pLocal7 && !sub_00000001406509C0(pLocal7) && nLocal5 && pArg1->n630 != 1 && pArg1->n630 != 2 && sub_00000001404D0430())
        {
            sub_0000000140650900((D2UnitStrc*)pLocal7);
            if (UnitGetMode((UNIT const*)pLocal6) != 2)
            {
                int nLocal8 = sub_00000001409F7610(pLocal7);
                int nLocal9 = sub_00000001409F7610(pLocal6);
                int nLocal10 = nLocal8;
                int nLocal11 = nLocal10;
                int nLocal12 = nLocal11;
                int nLocal13 = nLocal12;
                int nLocal14 = nLocal13;
                int nLocal15 = nLocal14;
                int nLocal16 = pArg1->n630;
                int nLocal17 = UnitGetIdEx((UNIT*)pLocal7, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 404);
                int nLocal18 = nLocal9;
                int nLocal19 = nLocal18;
                int nLocal20 = nLocal19;
                int nLocal21 = nLocal20;
                int nLocal22 = nLocal21;
                int nLocal23 = nLocal22;
                int nLocal24 = sub_0000000140A43D20((UNIT*)pLocal6);
                int nLocal25 = UnitGetMode((UNIT const*)pLocal6);
                int nLocal26 = UnitGetIdEx((UNIT*)pLocal6, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 401);
                unsigned char nLocal27 = (unsigned char)sub_0000000140923CC0(pLocal6);
                sub_0000000140482AE0(nLocal27, nLocal26, nLocal25, nLocal24, nLocal23, nLocal17, 4, nLocal16, nLocal15, 0, 0, 0);
            }
            else
            {
                Object_1408BAD80_1 tLocal28;
                sub_000000014064A870((Object_140656C00*)(&tLocal28), pLocal2, (UNIT*)pLocal6);
                int nLocal29 = sub_00000001409F7610(pLocal7);
                int nLocal30 = sub_00000001409F7610(pLocal6);
                Object_1408BAD80_2 tLocal32;
                void* pLocal31 = sub_0000000140560FA0(&tLocal32);
                void* pLocal33 = sub_0000000140560FA0(&tLocal28.n0C);
                void* pLocal34 = sub_0000000140560FA0(&tLocal28);
                int nLocal35 = nLocal29;
                int nLocal36 = nLocal35;
                int nLocal37 = nLocal36;
                int nLocal38 = nLocal37;
                int nLocal39 = nLocal38;
                int nLocal40 = nLocal39;
                int nLocal41 = nLocal40;
                int nLocal42 = nLocal41;
                int nLocal43 = nLocal42;
                int nLocal44 = pArg1->n630;
                int nLocal45 = UnitGetIdEx((UNIT*)pLocal7, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 413);
                int nLocal46 = nLocal30;
                int nLocal47 = nLocal46;
                int nLocal48 = nLocal47;
                int nLocal49 = nLocal48;
                int nLocal50 = nLocal49;
                int nLocal51 = nLocal50;
                int nLocal52 = nLocal51;
                int nLocal53 = nLocal52;
                int nLocal54 = nLocal53;
                int nLocal55 = sub_0000000140A43D20((UNIT*)pLocal6);
                int nLocal56 = UnitGetMode((UNIT const*)pLocal6);
                int nLocal57 = UnitGetIdEx((UNIT*)pLocal6, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 410);
                unsigned char nLocal58 = (unsigned char)sub_0000000140923CC0(pLocal6);
                sub_0000000140482AE0(nLocal58, nLocal57, nLocal56, nLocal55, nLocal54, nLocal45, 4, nLocal44, nLocal43, (Object_140482AE0_1*)pLocal34, (Object_140482AE0_2*)pLocal33, (Object_140482AE0_4*)pLocal31);
            }
        }
        else
        {
            sub_0000000140403D60();
        }
        return;
    }
    if (!pLocal3)
    {
        void* pLocal59 = ((Interface_1408BAD80*)pArg1)->vf25(&pArg2);
        if (pLocal59)
        {
            void* pLocal60 = UISystem::GetPropertyStore();
            int nLocal61 = sub_00000001404C5AB0(pLocal60, (void*)0x838E27F92C679132ULL);
            bool nLocal62 = !sub_00000001404032B0(11) || !nLocal61 || nLocal61 == 1;
            if (nLocal62 && nLocal5)
            {
                if (!sub_00000001406509C0(pLocal59) && sub_00000001404D0430())
                {
                    unsigned char nLocal63 = 0;
                    unsigned char nLocal64 = 1;
                    if (OsInputIsKeyDown(17))
                    {
                        int nLocal65;
                        if (sub_00000001404BA380(&nLocal65))
                        {
                            void* pLocal66 = sub_000000014039C750(nLocal65, 1);
                            if (pLocal66)
                            {
                                if (sub_0000000140A48CF0((UNIT*)pLocal59))
                                {
                                    int nLocal67 = UnitGetClassEx((UNIT*)pLocal66, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 449);
                                    void* pLocal68 = sub_00000001404BA630();
                                    int nLocal69 = sub_000000014036AEC0();
                                    void* pLocal70 = sub_000000014039CEC0(sub_0000000140367E00());
                                    unsigned int nLocal71 = sub_0000000140A45C20(pLocal70, pLocal59, nLocal69, pLocal68, nLocal67, 1);
                                    void* pLocal72 = sub_00000001408BF9E0();
                                    void* pLocal73 = sub_000000014039CEC0(sub_0000000140367E00());
                                    void* pLocal74 = mutable_field2(GetMessage(pLocal72));
                                    sub_0000000143E87F60(pLocal74, pLocal73, pLocal59);
                                    void* pLocal75 = GetMessage(pLocal72);
                                    sub_00000001404CE120(pLocal75, (void*)(unsigned long long)nLocal71);
                                    unsigned char nLocal76;
                                    if (!sub_000000014036B040())
                                    {
                                        nLocal76 = 1;
                                    }
                                    else
                                    {
                                        nLocal76 = 0;
                                    }
                                    unsigned char nLocal77;
                                    if (sub_00000001404B92D0())
                                    {
                                        nLocal77 = 1;
                                    }
                                    else
                                    {
                                        nLocal77 = 0;
                                    }
                                    unsigned char nLocal78 = (unsigned char)sub_000000014036AEC0();
                                    unsigned char nLocal79 = UnitGetGameVersion((UNIT const*)pLocal59);
                                    Object_1408BAD80_3 tLocal80;
                                    sub_0000000140A72C10(&tLocal80, nLocal79, nLocal78, pLocal66, pLocal59, nLocal77, nLocal76, 0);
                                    Object_1408BAD80_4 tLocal81;
                                    tLocal81.n00 = 51;
                                    tLocal81.n01 = nLocal71;
                                    tLocal81.n05 = UnitGetIdEx((UNIT*)pLocal59, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 460);
                                    tLocal81.n09 = UnitGetIdEx((UNIT*)pLocal66, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 461);
                                    tLocal81.n0D = sub_00000001404C8C10(&tLocal80) ? ((Object_1408BAD80_5*)sub_00000001404C8C30(&tLocal80))->n08 : (unsigned short)0;
                                    tLocal81.n0F = sub_00000001404C8C10(&tLocal80) ? ((Object_1408BAD80_5*)sub_00000001404C8C30(&tLocal80))->n0A : (unsigned short)0;
                                    tLocal81.n11 = (unsigned short)UnitGetGameX((UNIT*)pLocal59);
                                    tLocal81.n13 = (unsigned short)UnitGetGameY((UNIT*)pLocal59);
                                    tLocal81.n15 = (unsigned char)(sub_00000001404C8C10(&tLocal80) ? ((Object_1408BAD80_5*)sub_00000001404C8C30(&tLocal80))->n04 : 255);
                                    tLocal81.n16 = (unsigned char)UnitGetMode((UNIT const*)pLocal59);
                                    tLocal81.n17 = sub_00000001404B92D0() != 0;
                                    sub_0000000140483260(&tLocal81);
                                    sub_0000000140650900((D2UnitStrc*)pLocal59);
                                    ((D2FoundPlaceStrc*)(&tLocal80))->D2FoundPlaceStrc::~D2FoundPlaceStrc();
                                }
                                else
                                {
                                    UNITSND_PlayPlayerSpeech(pLocal1, 20);
                                }
                                nLocal63 = 1;
                            }
                        }
                        else
                        {
                            if (sub_00000001404032B0(25) && !sub_00000001404032B0(24))
                            {
                                if (sub_0000000140551010((UNIT*)pLocal59))
                                {
                                    ((Interface_1408BAD80*)pArg1)->vf27(&pArg2, 3);
                                    nLocal63 = 1;
                                }
                                else
                                {
                                    if (sub_0000000140550B90(pLocal59))
                                    {
                                        ((Interface_1408BAD80*)pArg1)->vf27(&pArg2, 0);
                                        nLocal63 = 1;
                                    }
                                }
                            }
                            else
                            {
                                if (sub_00000001404032B0(24))
                                {
                                    if (OsInputIsKeyDown(16))
                                    {
                                        if (pArg1->n630 == 3 && sub_00000001405510D0(pLocal59))
                                        {
                                            sub_0000000140890D60((Object_140890D60*)pArg1, &pArg2);
                                            nLocal63 = 1;
                                        }
                                        else
                                        {
                                            if (sub_0000000140746560())
                                            {
                                                ((Interface_1408BAD80*)pArg1)->vf27(&pArg2, 3);
                                                nLocal63 = 1;
                                            }
                                            else
                                            {
                                                if (sub_0000000140553A20(3, UnitGetClassEx((UNIT*)pLocal59, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 511)) && sub_0000000140550CC0(pLocal59))
                                                {
                                                    ((Interface_1408BAD80*)pArg1)->vf27(&pArg2, 4);
                                                    nLocal63 = 1;
                                                }
                                            }
                                        }
                                    }
                                    else
                                    {
                                        if (pArg1->n630 == 3)
                                        {
                                            if (sub_0000000140550B90(pLocal59))
                                            {
                                                ((Interface_1408BAD80*)pArg1)->vf27(&pArg2, 0);
                                                nLocal63 = 1;
                                            }
                                        }
                                        else
                                        {
                                            if (sub_0000000140550B90(pLocal59))
                                            {
                                                ((Interface_1408BAD80*)pArg1)->vf27(&pArg2, 0);
                                                nLocal63 = 1;
                                            }
                                            else
                                            {
                                                if (sub_00000001405510D0(pLocal59))
                                                {
                                                    sub_0000000140890D60((Object_140890D60*)pArg1, &pArg2);
                                                    nLocal63 = 1;
                                                }
                                                else
                                                {
                                                    if (sub_0000000140550CC0(pLocal59))
                                                    {
                                                        ((Interface_1408BAD80*)pArg1)->vf27(&pArg2, 4);
                                                        nLocal63 = 1;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                else
                                {
                                    if (sub_00000001404032B0(30))
                                    {
                                        if (nLocal4 && sub_000000014054F1D0(pLocal59, 0))
                                        {
                                            sub_000000014054F4C0(pLocal59, 1, Object_14069D990(g_0000000145CA8A8B));
                                        }
                                    }
                                    else
                                    {
                                        if (sub_00000001404032B0(22))
                                        {
                                            nLocal63 = 0;
                                        }
                                        else
                                        {
                                            if (!sub_00000001404032B0(13))
                                            {
                                                ((Interface_1408BAD80*)pArg1)->vf27(&pArg2, 255);
                                                nLocal63 = 1;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    else
                    {
                        if (OsInputIsKeyDown(16))
                        {
                            if (sub_00000001404032B0(22))
                            {
                                nLocal63 = 0;
                            }
                            else
                            {
                                if (nLocal5 && sub_000000014054D270(pLocal59))
                                {
                                    sub_0000000140890C80(pArg1, pLocal59);
                                    nLocal63 = 1;
                                }
                                else
                                {
                                    if (sub_0000000140551C50((UNIT*)pLocal59))
                                    {
                                        void* pLocal83;
                                        void* pLocal82 = &pLocal83;
                                        void* pLocal84 = sub_0000000140385240((Object_140385240*)pLocal82, g_0000000145CA8A8B);
                                        unsigned char nLocal85 = pArg1->n630;
                                        sub_0000000140551CD0(pLocal59, pLocal1, nLocal85, 1, pLocal84);
                                        nLocal63 = 1;
                                    }
                                }
                            }
                        }
                        else
                        {
                            ((Interface_1408BAD80*)pArg1)->vf26(&pArg2);
                            Object_1408BAD80_7 tLocal86{ sub_000000014035B680_Arg((void*)"VendorPanelMessage", (void*)18), sub_000000014035B680_Arg((void*)"ResetToIdle", (void*)11) };
                            UISystem::Broadcast((Object_14158E890_2*)(&tLocal86));
                            sub_0000000140356B90((Object_140356B90*)(&tLocal86));
                            nLocal63 = 1;
                        }
                    }
                    if (!nLocal63)
                    {
                        sub_0000000140601530(3, 0, 0, 0, 0);
                    }
                }
            }
            else
            {
                if (sub_00000001404032B0(11) && (nLocal61 == 2 || nLocal61 == 3))
                {
                    void* pLocal87 = sub_0000000140559130(11);
                    if (pLocal87)
                    {
                        sub_000000014074DE30(pLocal87, pLocal1, pLocal59, (unsigned char)nLocal5, 0, 0);
                    }
                }
            }
        }
        return;
    }
    sub_00000001408BC890((Object_1408BC890*)pArg1, (Object_1408BC890_1*)(&pArg2));
}
