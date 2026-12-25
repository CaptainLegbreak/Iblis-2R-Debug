// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct D2ButtonWidgetStrc;
struct D2InventoryStrc;
struct Object_140699A10;
struct Object_14069E520;
struct Object_140728650;
struct Object_1407288A0;
struct Object_1407288A0_1;
struct Object_1407288A0_10;
struct Object_1407288A0_11;
struct Object_1407288A0_12;
struct Object_1407288A0_13;
struct Object_1407288A0_14;
struct Object_1407288A0_15;
struct Object_1407288A0_2;
struct Object_1407288A0_3;
struct Object_1407288A0_4;
struct Object_1407288A0_5;
struct Object_1407288A0_6;
struct Object_1407288A0_7;
struct Object_1407288A0_8;
struct Object_1407288A0_9;
struct Object_14072C250;
struct Object_14072C290;
struct Object_14072C2D0;
struct Object_1415DAAE0;
struct Owner_00000001413418C0;
struct UNIT;
struct Unk_14010F420_UI;
struct Object_1407288A0_15
{
    char _unk0x00[0x8];
};
struct Object_1407288A0_14
{
    char _unk0x00[0x100];
};
struct Object_1407288A0_13
{
    void* _unk0x00[2];
};
struct Object_1407288A0_12
{
    char _unk0x00[0x8];
};
struct Object_1407288A0_10
{
    void* _unk0x00[2];
};
struct Object_1407288A0_11
{
    char _unk0x00[0x8];
    Object_1407288A0_10 t08;                // 0x08
};
struct Object_1407288A0_8
{
    void* _unk0x00[2];
};
struct Object_1407288A0_9
{
    char _unk0x00[0x8];
    Object_1407288A0_8 t08;                 // 0x08
};
struct Object_1407288A0_6
{
    void* _unk0x00[2];
};
struct Object_1407288A0_7
{
    char _unk0x00[0x8];
    Object_1407288A0_6 t08;                 // 0x08
};
struct Object_1407288A0_4
{
    void* _unk0x00[2];
};
struct Object_1407288A0_5
{
    char _unk0x00[0x8];
    Object_1407288A0_4 t08;                 // 0x08
};
struct Object_1407288A0_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10(bool);
};
struct Object_1407288A0_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10(bool);
};
struct Object_1407288A0_1
{
    void* _unk0x00[2];
};
struct Object_1407288A0
{
    char _unk0x00[0x20];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Owner_00000001413418C0
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x10F];
    int n168;                               // 0x168
    unsigned char n16C;                     // 0x16C
    char _unk0x16D[0xF];
    unsigned char n17C;                     // 0x17C
};

extern char g_0000000145C818EA[];   // 0x0000000145C818EA
extern char g_0000000145C818EB[];   // 0x0000000145C818EB
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336790();   // 0x0000000140336790
void* sub_0000000140366710(void*, void*);   // 0x0000000140366710
int UnitGetControlIndex();   // 0x0000000140367E00
bool sub_000000014036B040();   // 0x000000014036B040
int sub_0000000140381040(void*, void*, ...);   // 0x0000000140381040
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* UnitGetFromId(int, int);   // 0x000000014039C750
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_000000014039C810(void*);   // 0x000000014039C810
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
bool sub_000000014040C970(void*, void*);   // 0x000000014040C970
int sub_0000000140558F30(void*, void*);   // 0x0000000140558F30
bool sub_000000014055F850(void*, void*);   // 0x000000014055F850
void* sub_0000000140699470(void*, void*);   // 0x0000000140699470
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
void* sub_0000000140699A10(Object_140699A10*, void*);   // 0x0000000140699A10
void* sub_000000014069E520(Object_14069E520*);   // 0x000000014069E520
void* sub_000000014069F740(void*);   // 0x000000014069F740
int sub_00000001406A2E70(void*, void*, ...);   // 0x00000001406A2E70
void sub_0000000140728650(Object_140728650*, int);   // 0x0000000140728650
int sub_0000000140729CF0();   // 0x0000000140729CF0
void sub_0000000140729D80(void*);   // 0x0000000140729D80
void* sub_000000014072BA60(void*, void*);   // 0x000000014072BA60
void* sub_000000014072C250(Object_14072C250*);   // 0x000000014072C250
void* sub_000000014072C290(Object_14072C290*, void*);   // 0x000000014072C290
void* sub_000000014072C2D0(Object_14072C2D0*, void*);   // 0x000000014072C2D0
void* sub_000000014072C340(void*, void*);   // 0x000000014072C340
void* sub_000000014072C3C0(void*);   // 0x000000014072C3C0
void* sub_000000014072C3E0(void*);   // 0x000000014072C3E0
void* sub_000000014072C410(void*);   // 0x000000014072C410
void* sub_000000014088DC80(void*, void*);   // 0x000000014088DC80
void sub_00000001408AF330(void*, void*, unsigned char);   // 0x00000001408AF330
// iblis: differs this caller does not show the class behind the pointer
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
int sub_0000000140A000F0(UNIT*);   // 0x0000000140A000F0
bool sub_0000000140A6AC30(void*);   // 0x0000000140A6AC30
UNIT* INVENTORYGetHandItem(void*);   // 0x0000000140A6D450
void* StrGetStringById(unsigned short);   // 0x0000000140F44550
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
void Update(Owner_00000001413418C0*);   // 0x00000001415B02A0
void sub_00000001415D8460(void*, void*);   // 0x00000001415D8460
void sub_00000001415DAAE0(Object_1415DAAE0*);   // 0x00000001415DAAE0
void sub_00000001415DAB10(D2ButtonWidgetStrc*);   // 0x00000001415DAB10

// 0x00000001407288A0
void sub_00000001407288A0(Owner_00000001413418C0* pArg1)
{
    void* pLocal1 = sub_00000001406994F0(pArg1, (void*)"gold_amount");
    if (pLocal1)
    {
        int nLocal2 = StatsGetCurrentStat(UnitGetControl(UnitGetControlIndex()), 14, 0);
        Object_1407288A0 tLocal3;
        sub_00000001406A2E70(&tLocal3, (void*)"%u", nLocal2);
        Object_1407288A0_1 tLocal4;
        sub_0000000140384160(&tLocal4, &tLocal3);
        sub_00000001415D8460(pLocal1, &tLocal4);
    }
    Object_1415DAAE0* pLocal5 = (Object_1415DAAE0*)sub_0000000140699470(pArg1, (void*)"gold_button");
    if (pLocal5)
    {
        if (sub_00000001404032B0(13) || sub_00000001404032B0(11) || INVENTORYGetHandItem(UnitGetInventoryEx(UnitGetControl(UnitGetControlIndex()), (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\PlayerInventoryPanel.cpp", 60)))
            sub_00000001415DAAE0(pLocal5);
        else
        {
            sub_00000001415DAB10((D2ButtonWidgetStrc*)pLocal5);
            if (sub_00000001404032B0(24))
            {
                unsigned char nLocal6 = 0;
                Unk_14010F420_UI* pLocal7 = GetPropertyStore();
                if (sub_000000014055F850(pLocal7, (void*)-8264922637945197612LL))
                {
                    Unk_14010F420_UI* pLocal8 = GetPropertyStore();
                    void* pLocal9 = UnitGetFromId(sub_0000000140558F30(pLocal8, (void*)-8264922637945197612LL), 0);
                    void* pLocal10 = sub_000000014039C810(pLocal9);
                    if (!pLocal9 || !pLocal10 || sub_0000000140A6AC30(pLocal10))
                        nLocal6 = 1;
                }
                if (nLocal6)
                {
                    Buffer tLocal11;
                    unsigned char nLocal12;
                    sub_00000001403353E0(&tLocal11, (void const*)g_0000000145C818EA, (unsigned long long)sub_0000000140335370(&nLocal12));
                    sub_000000014072C2D0((Object_14072C2D0*)pLocal5, &tLocal11);
                    FreeBuffer(tLocal11);
                    sub_00000001415DAAE0(pLocal5);
                }
                else
                {
                    Buffer tLocal13;
                    unsigned char nLocal14;
                    sub_00000001403353E0(&tLocal13, (void const*)g_0000000145C818EB, (unsigned long long)sub_0000000140335370(&nLocal14));
                    sub_000000014072C2D0((Object_14072C2D0*)pLocal5, &tLocal13);
                    FreeBuffer(tLocal13);
                    sub_00000001415DAB10((D2ButtonWidgetStrc*)pLocal5);
                }
                unsigned char nLocal15;
                void* pLocal16 = sub_0000000140335370(&nLocal15);
                void* pLocal17 = StrGetStringById(0x101E);
                Buffer tLocal18;
                sub_00000001403353E0(&tLocal18, (void const*)pLocal17, (unsigned long long)pLocal16);
                sub_0000000140699A10((Object_140699A10*)pLocal5, &tLocal18);
                FreeBuffer(tLocal18);
                unsigned char nLocal19;
                void* pLocal20 = sub_0000000140335370(&nLocal19);
                void* pLocal21 = StrGetStringById(0x101E);
                Buffer tLocal22;
                sub_00000001403353E0(&tLocal22, (void const*)pLocal21, (unsigned long long)pLocal20);
                sub_000000014072C290((Object_14072C290*)pLocal5, &tLocal22);
                FreeBuffer(tLocal22);
                pArg1->n168 = 2;
            }
            else if (sub_00000001404032B0(22))
            {
                unsigned char nLocal23;
                void* pLocal24 = sub_0000000140335370(&nLocal23);
                void* pLocal25 = StrGetStringById(0x1021);
                Buffer tLocal26;
                sub_00000001403353E0(&tLocal26, (void const*)pLocal25, (unsigned long long)pLocal24);
                sub_0000000140699A10((Object_140699A10*)pLocal5, &tLocal26);
                FreeBuffer(tLocal26);
                unsigned char nLocal27;
                void* pLocal28 = sub_0000000140335370(&nLocal27);
                void* pLocal29 = StrGetStringById(0x1021);
                Buffer tLocal30;
                sub_00000001403353E0(&tLocal30, (void const*)pLocal29, (unsigned long long)pLocal28);
                sub_000000014072C290((Object_14072C290*)pLocal5, &tLocal30);
                FreeBuffer(tLocal30);
                pArg1->n168 = 1;
            }
            else
            {
                unsigned char nLocal31;
                void* pLocal32 = sub_0000000140335370(&nLocal31);
                void* pLocal33 = StrGetStringById(0x101D);
                Buffer tLocal34;
                sub_00000001403353E0(&tLocal34, (void const*)pLocal33, (unsigned long long)pLocal32);
                sub_0000000140699A10((Object_140699A10*)pLocal5, &tLocal34);
                FreeBuffer(tLocal34);
                unsigned char nLocal35;
                void* pLocal36 = sub_0000000140335370(&nLocal35);
                void* pLocal37 = StrGetStringById(0x101D);
                Buffer tLocal38;
                sub_00000001403353E0(&tLocal38, (void const*)pLocal37, (unsigned long long)pLocal36);
                sub_000000014072C290((Object_14072C290*)pLocal5, &tLocal38);
                FreeBuffer(tLocal38);
                pArg1->n168 = 0;
            }
        }
    }
    if (!sub_000000014036B040())
    {
        Unk_14010F420_UI* pLocal39 = GetPropertyStore();
        bool bLocal40 = sub_000000014040C970(pLocal39, (void*)-948060985116032494LL);
        Object_1407288A0_2* pLocal41 = (Object_1407288A0_2*)sub_0000000140366710(pArg1, (void*)"background_right_arm");
        if (pLocal41)
            pLocal41->Slot10(bLocal40);
        Object_1407288A0_3* pLocal42 = (Object_1407288A0_3*)sub_0000000140366710(pArg1, (void*)"background_left_arm");
        if (pLocal42)
            pLocal42->Slot10(bLocal40);
        Object_14069E520* pLocal43 = (Object_14069E520*)sub_00000001406994F0(pArg1, (void*)"text_i_left");
        if (pLocal43)
        {
            Object_1407288A0_4* pLocal44 = (Object_1407288A0_4*)(bLocal40 ? &pArg1->n17C : &pArg1->n16C);
            Object_1407288A0_4 tLocal45;
            tLocal45 = *pLocal44;
            ((Object_1407288A0_5*)sub_000000014069E520(pLocal43))->t08 = tLocal45;
        }
        Object_14069E520* pLocal46 = (Object_14069E520*)sub_00000001406994F0(pArg1, (void*)"text_ii_left");
        if (pLocal46)
        {
            Object_1407288A0_6* pLocal47 = (Object_1407288A0_6*)(bLocal40 ? &pArg1->n16C : &pArg1->n17C);
            Object_1407288A0_6 tLocal48;
            tLocal48 = *pLocal47;
            ((Object_1407288A0_7*)sub_000000014069E520(pLocal46))->t08 = tLocal48;
        }
        Object_14069E520* pLocal49 = (Object_14069E520*)sub_00000001406994F0(pArg1, (void*)"text_i_right");
        if (pLocal49)
        {
            Object_1407288A0_8* pLocal50 = (Object_1407288A0_8*)(bLocal40 ? &pArg1->n17C : &pArg1->n16C);
            Object_1407288A0_8 tLocal51;
            tLocal51 = *pLocal50;
            ((Object_1407288A0_9*)sub_000000014069E520(pLocal49))->t08 = tLocal51;
        }
        Object_14069E520* pLocal52 = (Object_14069E520*)sub_00000001406994F0(pArg1, (void*)"text_ii_right");
        if (pLocal52)
        {
            Object_1407288A0_10* pLocal53 = (Object_1407288A0_10*)(bLocal40 ? &pArg1->n16C : &pArg1->n17C);
            Object_1407288A0_10 tLocal54;
            tLocal54 = *pLocal53;
            ((Object_1407288A0_11*)sub_000000014069E520(pLocal52))->t08 = tLocal54;
        }
    }
    int nLocal55 = sub_0000000140729CF0();
    void* pLocal56 = &pArg1->n58;
    Object_1407288A0_12* pLocal57 = (Object_1407288A0_12*)sub_000000014072C3C0(pLocal56);
    for (Object_1407288A0_12* pLocal58 = (Object_1407288A0_12*)sub_000000014072C3E0(pLocal56); pLocal57 != pLocal58; ++pLocal57)
    {
        Object_1407288A0_12* pLocal59 = pLocal57;
        Object_140728650* pLocal60 = (Object_140728650*)sub_000000014069F740(sub_000000014072C410(pLocal59));
        if (pLocal60)
            sub_0000000140728650(pLocal60, nLocal55);
    }
    if (sub_0000000140336790())
        sub_0000000140729D80(pArg1);
    void* pLocal61 = sub_000000014072BA60(pArg1, (void*)"gold_amount_tooltip");
    if (pLocal61)
    {
        int nLocal62 = sub_0000000140A000F0(UnitGetControl(UnitGetControlIndex()));
        Object_1407288A0_13 tLocal63;
        Object_1407288A0_13* pLocal64 = &tLocal63;
        void* pLocal65 = sub_0000000140F44630(sub_0000000140384160(pLocal64, (void*)"GoldMax"));
        Object_1407288A0_14 tLocal66;
        sub_0000000140381040(&tLocal66, pLocal65, nLocal62);
        Buffer tLocal67;
        unsigned char nLocal68;
        sub_00000001403353E0(&tLocal67, (void const*)(&tLocal66), (unsigned long long)sub_0000000140335370(&nLocal68));
        sub_000000014072C340(pLocal61, &tLocal67);
        FreeBuffer(tLocal67);
    }
    Update(pArg1);
    if (sub_00000001404032B0(11))
    {
        void* pLocal69 = &pArg1->n58;
        Object_1407288A0_15* pLocal70 = (Object_1407288A0_15*)sub_000000014072C3C0(pLocal69);
        for (Object_1407288A0_15* pLocal71 = (Object_1407288A0_15*)sub_000000014072C3E0(pLocal69); pLocal70 != pLocal71; ++pLocal70)
        {
            Object_1407288A0_15* pLocal72 = pLocal70;
            Object_14072C250* pLocal73 = (Object_14072C250*)sub_000000014069F740(sub_000000014072C410(pLocal72));
            if (pLocal73)
            {
                void* pLocal74 = sub_000000014088DC80(pLocal73, nullptr);
                void* pLocal75 = sub_000000014072C250(pLocal73);
                sub_00000001408AF330(pLocal75, pLocal74, 1);
            }
        }
    }
}
