// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct D2UIWidgetStrc;
struct LootFilterString;
struct Object_140355A80;
struct Object_140356B90;
struct Object_14038FF10;
struct Object_140533650;
struct Object_14069E350;
struct Object_1406A3D90;
struct Object_1415B5F10;
struct Object_1415E7330;
struct Object_141622620_1;
struct Object_141622890;
struct Object_141622900;
struct Object_14162AD70;
struct Object_14162B020;
struct Object_14162DA70;
struct Object_14162DB90;
struct Object_14162FF40_1;
struct PanelManager;
struct Object_1416236C0;
struct Object_1416236C0_1;
struct Object_1416236C0_2;
struct Object_1416236C0_3;
struct Object_1416236C0_4;
struct Object_1416236C0_5;
struct Object_1416236C0_6;
struct Object_1416236C0_7;
struct Object_1416236C0_8;
struct Object_1416236C0_9;
struct Object_1416236C0_10;
struct Object_1416236C0_11;
struct Object_1416236C0_12;
struct Object_1416236C0_13;
struct Object_14162AD70
{
    Object_14162AD70(void*);   // 0x000000014162AD70
    Object_14162AD70(const Object_14162AD70&);
    void* _unk0x00[2];
};
struct Object_1416236C0
{
    long long _unk0x00[5];
};
struct Object_1416236C0_1
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x2F];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x17];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x18];
    unsigned char nB9;                  // 0xB9
    unsigned char nBA;                  // 0xBA
    char _unk0xBB[0x15];
    void* pD0;                          // 0xD0
    char _unk0xD8[0x2];
    unsigned char nDA;                  // 0xDA
    unsigned char nDB;                  // 0xDB
    int nDC;                            // 0xDC
};
struct Object_1416236C0_2
{
    void* _unk0x00[3];
};
struct Object_1416236C0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct alignas(8) Object_1416236C0_4
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x27];
    unsigned char n40;                  // 0x40
    unsigned char n41;                  // 0x41
    bool n42;                           // 0x42
    char _unk0x43[0x5];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x27];
};
struct Object_1416236C0_5
{
    long long _unk0x00[3];
};
struct Object_1416236C0_6
{
    char _unk0x00[0x70];
    unsigned char n70;                  // 0x70
};
struct Object_1416236C0_7
{
    unsigned char n00;                  // 0x00
};
struct Object_1416236C0_8
{
    unsigned char n00;                  // 0x00
};
struct Object_1416236C0_9
{
    char _unk0x00[0x70];
    unsigned char n70;                  // 0x70
};
struct Object_1416236C0_10
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    unsigned char n29;                  // 0x29
    unsigned char n2A;                  // 0x2A
    char _unk0x2B[0x5];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                  // 0x58
};
struct Object_1416236C0_11
{
    Object_1416236C0_11() = default;
    Object_1416236C0_11(int, int, int);
    long long _unk0x00[17];
};
struct Object_1416236C0_12
{
    long long _unk0x00[36];
};
struct Object_1416236C0_13
{
    long long _unk0x00[36];
};
struct Interface_1416236C0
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
    virtual void* vf15(void*);
};
struct Interface_1416236C0_1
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
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16(Object_14162AD70);
};

struct SharedPtr_141472710
{
    ~SharedPtr_141472710();   // 0x000000014162B470
    void* _unk0x00[1];
};
struct Outer_141472710_14162B4D0
{
    ~Outer_141472710_14162B4D0();   // 0x000000014162B4D0
    void* _unk0x00[1];
};
extern char g_0000000145FADC1F[];   // 0x0000000145FADC1F
extern char g_0000000145FADC9F[];   // 0x0000000145FADC9F
extern unsigned char g_000000014AAE1D76;   // 0x000000014AAE1D76
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336790();   // 0x0000000140336790
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140355A80(Object_140355A80*, Object_1416236C0_11, Object_1416236C0_11);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_1416236C0_11 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
bool sub_0000000140362490(void*, void*);   // 0x0000000140362490
void sub_0000000140369E10(unsigned char);   // 0x0000000140369E10
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void sub_00000001404035B0(int, unsigned char);   // 0x00000001404035B0
void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0
bool sub_000000014040F370(void*);   // 0x000000014040F370
void sub_00000001404D6360();   // 0x00000001404D6360
void* sub_0000000140533650(Object_140533650*);   // 0x0000000140533650
void sub_0000000140535DD0();   // 0x0000000140535DD0
void sub_0000000140535F00();   // 0x0000000140535F00
void sub_0000000140536DD0(unsigned char);   // 0x0000000140536DD0
void* sub_0000000140699950(void*);   // 0x0000000140699950
void* sub_000000014069DE00(void*);   // 0x000000014069DE00
void* sub_000000014069E350(Object_14069E350*);   // 0x000000014069E350
void* sub_00000001406A3D90(Object_1406A3D90*);   // 0x00000001406A3D90
void* sub_000000014072BA60(void*, void*);   // 0x000000014072BA60
void* sub_000000014072C3C0(void*);   // 0x000000014072C3C0
void* sub_000000014072C3E0(void*);   // 0x000000014072C3E0
void* sub_000000014072C410(void*);   // 0x000000014072C410
void* sub_00000001408AF1E0(void*);   // 0x00000001408AF1E0
void sub_0000000140F44520(unsigned char);   // 0x0000000140F44520
int sub_0000000140F4C250();   // 0x0000000140F4C250
void* sub_0000000140F4C340(int);   // 0x0000000140F4C340
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
}
bool sub_000000014158F9C0();   // 0x000000014158F9C0
bool sub_00000001415B1930(void*, void*);   // 0x00000001415B1930
void sub_00000001415B5F10(Object_1415B5F10*, void*);   // 0x00000001415B5F10
void sub_00000001415B5F80(D2UIWidgetStrc*);   // 0x00000001415B5F80
void sub_00000001415E7330(Object_1415E7330**);   // 0x00000001415E7330
void* GetChildPanel(PanelManager*, void*);   // 0x0000000141621B80
void sub_0000000141622620(Object_141622620_1*);   // 0x0000000141622620
void sub_0000000141622890(Object_141622890*);   // 0x0000000141622890
void sub_0000000141622900(Object_141622900*);   // 0x0000000141622900
void AddQueuedChildren(PanelManager*);   // 0x0000000141623310
void DeleteQueuedChildren(PanelManager*);   // 0x00000001416234B0
void sub_00000001416243F0();   // 0x00000001416243F0
bool sub_00000001416244F0();   // 0x00000001416244F0
bool sub_00000001416245E0();   // 0x00000001416245E0
void* sub_0000000141627F60(void*, void*);   // 0x0000000141627F60
void sub_000000014162A220(void*, void*, unsigned char);   // 0x000000014162A220
void sub_000000014162AE30(void*);   // 0x000000014162AE30
void* sub_000000014162B020(Object_14162B020*);   // 0x000000014162B020
void sub_000000014162B4B0(void*);   // 0x000000014162B4B0
void sub_000000014162B570(void*, void*);   // 0x000000014162B570
void* sub_000000014162B6C0(void*);   // 0x000000014162B6C0
bool sub_000000014162DA70(Object_14162DA70*);   // 0x000000014162DA70
bool sub_000000014162DB90(Object_14162DB90*);   // 0x000000014162DB90
void* sub_000000014162F330(void*);   // 0x000000014162F330
void* sub_000000014162F6A0(void*);   // 0x000000014162F6A0
bool sub_000000014162F7B0(void*);   // 0x000000014162F7B0
void sub_000000014162FE10(void*, void*);   // 0x000000014162FE10
void sub_000000014162FF40(Object_14162FF40_1*, void*);   // 0x000000014162FF40
void sub_00000001416301F0(void*, void*);   // 0x00000001416301F0
void sub_00000001416D0BD0();   // 0x00000001416D0BD0
void sub_00000001416D0BF0();   // 0x00000001416D0BF0
int sub_00000001419A96B0(void*);   // 0x00000001419A96B0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
struct PanelManager
{
    static void* LoadPanel(void*, void*);   // 0x0000000141622970
};

// 0x00000001416236C0
void sub_00000001416236C0(Object_1416236C0_1* pArg1, bool nArg2)
{
    AddQueuedChildren((PanelManager*)pArg1);
    DeleteQueuedChildren((PanelManager*)pArg1);
    Object_1416236C0 tLocal1;
    unsigned char nLocal2;
    String_143E5C680(&tLocal1, sub_0000000140533650((Object_140533650*)pArg1->pD0) ? (void*)sub_0000000140699950(sub_0000000140533650((Object_140533650*)pArg1->pD0)) : (void*)g_0000000145FADC1F, (unsigned long long)Allocator_143E5C680(&nLocal2));
    void* pLocal3 = sub_00000001408AF1E0(pArg1->pD0);
    Object_1416236C0_2 tLocal4;
    sub_000000014162AE30(&tLocal4);
    sub_00000001416301F0(&tLocal4, sub_000000014069E350((Object_14069E350*)pArg1));
    void* pLocal5 = &pArg1->n58;
    Object_1416236C0_3* pLocal6 = (Object_1416236C0_3*)sub_000000014072C3C0(pLocal5);
    void* pLocal7 = sub_000000014072C3E0(pLocal5);
    for (; pLocal6 != pLocal7; pLocal6 = (Object_1416236C0_3*)(&pLocal6->n08))
    {
        void* pLocal8 = pLocal6;
        void* pLocal9 = sub_0000000140699950(sub_000000014069DE00(pLocal8));
        if (!sub_0000000140362490(pLocal9, (void*)"FocusManager") && !sub_0000000140362490(pLocal9, (void*)"GlobalData"))
        {
            void* pLocal10 = sub_000000014072C410(pLocal8);
            if (sub_000000014162DA70((Object_14162DA70*)pLocal10))
            {
                void* pLocal11 = &pArg1->nA0;
                sub_000000014162FE10(pLocal11, &pLocal10);
                continue;
            }
            Object_1416236C0_4 tLocal12;
            sub_000000014162B020((Object_14162B020*)(&tLocal12.n18));
            sub_0000000140387B90((LootFilterString*)(&tLocal12.n18), pLocal9);
            tLocal12.n40 = (unsigned char)sub_000000014040F370(pLocal10);
            tLocal12.n41 = (unsigned char)sub_000000014038FF10((Object_14038FF10*)pLocal10);
            tLocal12.n42 = pLocal10 == pLocal3;
            sub_0000000140387B90((LootFilterString*)(&tLocal12.n48), sub_00000001406A3D90((Object_1406A3D90*)pLocal10) ? (void*)sub_0000000140699950(sub_00000001406A3D90((Object_1406A3D90*)pLocal10)) : (void*)g_0000000145FADC9F);
            Object_1416236C0_5 tLocal13;
            sub_000000014162B570(&tLocal13, ((Interface_1416236C0*)pLocal10)->vf15(&tLocal12));
            ((SharedPtr_141472710*)(&tLocal12))->SharedPtr_141472710::~SharedPtr_141472710();
            sub_000000014162FF40((Object_14162FF40_1*)(&tLocal4), &tLocal12.n18);
            void* pLocal14 = &pArg1->nA0;
            sub_000000014162FE10(pLocal14, &pLocal10);
            ((Outer_141472710_14162B4D0*)(&tLocal12.n18))->Outer_141472710_14162B4D0::~Outer_141472710_14162B4D0();
        }
    }
    DeleteQueuedChildren((PanelManager*)pArg1);
    sub_00000001415B1930(pArg1, (void*)"GlobalData");
    sub_00000001415B1930(pArg1, (void*)"FocusManager");
    sub_0000000140535F00();
    unsigned char nLocal15 = 0;
    if (pArg1->nDB)
    {
        pArg1->nDB = 0;
        bool nLocal16 = pArg1->nDC == 1;
        nLocal15 = 1;
        sub_0000000140369E10((unsigned char)nLocal16);
        if (!nArg2)
        {
            nArg2 = pArg1->nB9 != sub_00000001416244F0();
        }
        pArg1->nB9 = (unsigned char)sub_00000001416244F0();
        pArg1->nBA = (unsigned char)sub_00000001416245E0();
        sub_0000000141622620((Object_141622620_1*)pArg1);
    }
    sub_00000001416243F0();
    sub_0000000141622900((Object_141622900*)pArg1);
    sub_0000000141622890((Object_141622890*)pArg1);
    sub_0000000140535DD0();
    if (nArg2)
    {
        sub_0000000140F44520(!pArg1->nB9 ? true : false);
        sub_00000001419A96B0(sub_0000000140F4C340(sub_0000000140F4C250()));
        sub_00000001416D0BF0();
        sub_00000001416D0BD0();
    }
    void* pLocal17 = &tLocal4;
    Object_1416236C0_6* pLocal18 = (Object_1416236C0_6*)sub_000000014162F330(pLocal17);
    void* pLocal19 = sub_000000014162F6A0(pLocal17);
    for (; pLocal18 != pLocal19; pLocal18 = (Object_1416236C0_6*)(&pLocal18->n70))
    {
        Object_1416236C0_7* pLocal20 = (Object_1416236C0_7*)pLocal18;
        if (GetChildPanel((PanelManager*)pArg1, c_str(&pLocal20->n00)))
        {
            LogWrite("\"PanelManager\"", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\PanelManager.cpp", 485, "Duplicate panel detected '%s'.", c_str(&pLocal20->n00));
        }
        void* pLocal21 = PanelManager::LoadPanel(pArg1, c_str(&pLocal20->n00));
        if (pLocal21)
        {
            void* pLocal22 = &pArg1->n88;
            sub_000000014162FE10(pLocal22, &pLocal21);
        }
    }
    AddQueuedChildren((PanelManager*)pArg1);
    Object_1416236C0_8 tLocal24 = {};
    unsigned char nLocal23 = tLocal24.n00;
    unsigned char nLocal25 = nLocal23;
    void* pLocal26 = sub_000000014072C3E0(&pArg1->n58);
    void* pLocal27 = sub_000000014072C3C0(&pArg1->n58);
    sub_000000014162A220(pLocal27, pLocal26, nLocal25);
    void* pLocal28 = 0;
    void* pLocal29 = 0;
    void* pLocal30 = &tLocal4;
    Object_1416236C0_9* pLocal31 = (Object_1416236C0_9*)sub_000000014162F330(pLocal30);
    void* pLocal32 = sub_000000014162F6A0(pLocal30);
    for (; pLocal31 != pLocal32; pLocal31 = (Object_1416236C0_9*)(&pLocal31->n70))
    {
        Object_1416236C0_10* pLocal33 = (Object_1416236C0_10*)pLocal31;
        void* pLocal34 = sub_0000000141627F60(pArg1, c_str(&pLocal33->n00));
        if (pLocal34)
        {
            ((Interface_1416236C0_1*)pLocal34)->vf9(pLocal33->n28);
            ((Interface_1416236C0_1*)pLocal34)->vf10(pLocal33->n29);
            if (pLocal33->n2A)
            {
                pLocal29 = pLocal34;
                if (!sub_00000001403975D0(&tLocal1))
                {
                    pLocal28 = sub_000000014072BA60(pLocal34, c_str(&tLocal1));
                }
            }
            if (!sub_00000001403975D0(&pLocal33->n30) && !nLocal15)
            {
                sub_00000001415B5F10((Object_1415B5F10*)pLocal34, sub_000000014072BA60(pLocal34, c_str(&pLocal33->n30)));
            }
            if (sub_000000014162F7B0(&pLocal33->n58))
            {
                ((Interface_1416236C0_1*)pLocal34)->vf16(Object_14162AD70(sub_000000014162B6C0(&pLocal33->n58)));
            }
        }
    }
    if (!nLocal15 && pLocal29 && !sub_000000014162DB90((Object_14162DB90*)pLocal29))
    {
        if (pLocal28)
        {
            sub_00000001415E7330((Object_1415E7330**)pLocal28);
        }
        else
        {
            if (pLocal29 && sub_000000014038FF10((Object_14038FF10*)pLocal29))
            {
                sub_00000001415B5F80((D2UIWidgetStrc*)pLocal29);
            }
        }
    }
    pArg1->nDA = 0;
    if (nLocal15)
    {
        if (sub_0000000140336790())
        {
            sub_00000001404035B0(12, 0);
            Object_1416236C0_12 tLocal36;
            void* pLocal35 = sub_0000000140355A80((Object_140355A80*)(&tLocal36), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
            UISystem::Broadcast(sub_0000000140390D80(pLocal35, (void*)"EmoteWheelPanel"));
            sub_0000000140356B90((Object_140356B90*)(&tLocal36));
        }
        else
        {
            sub_0000000140536DD0(0);
            sub_00000001404035E0(12, 0);
            Object_1416236C0_13 tLocal38;
            void* pLocal37 = sub_0000000140355A80((Object_140355A80*)(&tLocal38), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
            UISystem::Broadcast(sub_0000000140390D80(pLocal37, (void*)"EmoteWheelPanel"));
            sub_0000000140356B90((Object_140356B90*)(&tLocal38));
        }
        if (!sub_000000014158F9C0())
        {
            sub_00000001404D6360();
        }
    }
    if (g_000000014AAE1D76)
    {
        g_000000014AAE1D76 = 0;
    }
    sub_000000014162B4B0(&tLocal4);
    FreeBuffer(*(Buffer*)(&tLocal1));
}
