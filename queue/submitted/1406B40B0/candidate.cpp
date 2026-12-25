// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct Object_1406A3E30;
struct Object_1406B40B0;
struct Object_1406B40B0_1;
struct UNIT;
struct Object_1406B40B0_1
{
    void* _unk0x00[3];
};
struct Object_1406B40B0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
};

extern unsigned char g_0000000145C72ACF;   // 0x0000000145C72ACF
int UnitGetControlIndex();   // 0x0000000140367E00
int sub_000000014036ADE0();   // 0x000000014036ADE0
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_0000000140403D60();   // 0x0000000140403D60
bool sub_0000000140481490();   // 0x0000000140481490
void sub_0000000140481860();   // 0x0000000140481860
void* sub_0000000140512880();   // 0x0000000140512880
void sub_0000000140513140(void*);   // 0x0000000140513140
int sub_0000000140536D40();   // 0x0000000140536D40
void sub_0000000140536DD0(unsigned char);   // 0x0000000140536DD0
// iblis: differs the function keeps parameters of other sizes
void* sub_000000014054CAE0();   // 0x000000014054CAE0
bool sub_0000000140551150(unsigned char, UNIT*, void*);   // 0x0000000140551150
bool sub_0000000140551310(void*, void*, unsigned char, unsigned char, unsigned char, void*);   // 0x0000000140551310
void* sub_000000014055CEF0(void*, unsigned char);   // 0x000000014055CEF0
void* sub_000000014055D020(void*, unsigned char);   // 0x000000014055D020
void sub_00000001406A3E30(Object_1406A3E30*);   // 0x00000001406A3E30
void sub_00000001406B4850(void*);   // 0x00000001406B4850
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
unsigned char ItemGetInvPage(UNIT*);   // 0x0000000140A43D20
UNIT* INVENTORYGetHandItem(void*);   // 0x0000000140A6D450
void OnClosed(void*);   // 0x00000001415B0680

// 0x00000001406B40B0
void sub_00000001406B40B0(Object_1406A3E30* pArg1)
{
    sub_0000000140513140(sub_0000000140512880());
    sub_0000000140536DD0(0);
    sub_00000001406B4850(pArg1);
    sub_00000001406A3E30(pArg1);
    if (!sub_000000014036ADE0())
    {
        Object_1406B40B0 tLocal1;
        tLocal1.n01 = 0;
        UNIT* pLocal2 = UnitGetControl(UnitGetControlIndex());
        UNIT* pLocal3 = INVENTORYGetHandItem(UnitGetInventoryEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ControllerOverlayPanel.cpp", 209));
        Object_1406B40B0_1 tLocal4;
        void* pLocal5;
        void* pLocal6;
        Object_1406B40B0_1* pLocal7;
        void* pLocal8;
        if (pLocal3 && (!sub_0000000140551150(0, pLocal3, (pLocal8 = &pLocal5, sub_000000014055CEF0(pLocal8, g_0000000145C72ACF))) || !(pLocal6 = (pLocal7 = &tLocal4, sub_000000014055D020(pLocal7, g_0000000145C72ACF)), (tLocal1.n00 = ItemGetInvPage(pLocal3), sub_0000000140551310(pLocal3, pLocal2, 0, tLocal1.n00, 0, pLocal6)))))
            sub_000000014054CAE0();
    }
    if (sub_0000000140536D40() == 5)
        sub_0000000140403D60();
    OnClosed(pArg1);
    if (sub_0000000140481490())
        sub_0000000140481860();
}
