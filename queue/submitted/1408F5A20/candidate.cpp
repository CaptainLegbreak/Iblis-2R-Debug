// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIManagerStrc;
struct D2UIWidgetStrc;
struct Object_140533650;
struct Object_1408F5A20;
struct Object_1408F5A20_1;
struct Object_1408F6010;
struct Object_1409F4B40;
struct D2InventoryStrc;
struct UNIT;
struct Unk_14010F420_UI;
struct Widget;
struct Object_1408F5A20_1
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_1408F5A20
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x5];
    unsigned char n19;                      // 0x19
};

int UnitGetControlIndex();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void sub_0000000140403610(int, bool);   // 0x0000000140403610
bool sub_000000014040C970(void*, void*);   // 0x000000014040C970
void* sub_000000014048CFD0(void*);   // 0x000000014048CFD0
void sub_00000001404CFFE0(unsigned char);   // 0x00000001404CFFE0
unsigned short CmdTblGetCmd(int, int);   // 0x00000001404D4F60
bool sub_00000001404D5100(int);   // 0x00000001404D5100
void* sub_0000000140533650(Object_140533650*);   // 0x0000000140533650
int sub_0000000140536D40();   // 0x0000000140536D40
void* sub_0000000140699470(void*, void*);   // 0x0000000140699470
void* sub_0000000140699530(void*);   // 0x0000000140699530
void* sub_0000000140699560(void*);   // 0x0000000140699560
void* get(void*);   // 0x0000000140699710
void* sub_000000014069F740(void*);   // 0x000000014069F740
void sub_00000001406A4DA0();   // 0x00000001406A4DA0
void sub_00000001408F6010(Object_1408F6010*);   // 0x00000001408F6010
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
void* INVENTORYGetHandItem(D2InventoryStrc*);   // 0x0000000140A6D450
// iblis: differs the types here are placeholders, and the code is the same
bool sub_000000014158EA50();   // 0x000000014158EA50
void sub_000000014158F210();   // 0x000000014158F210
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0
void sub_000000014158F900();   // 0x000000014158F900
void OnMessage(Widget*, void*);   // 0x00000001415B04B0
void sub_00000001415B5F80(D2UIWidgetStrc*);   // 0x00000001415B5F80
bool sub_00000001415E72B0(void*);   // 0x00000001415E72B0

// 0x00000001408F5A20
void sub_00000001408F5A20(Object_1408F6010* pArg1, Object_1408F5A20_1* pArg2)
{
    bool bLocal1 = false;
    Object_1408F5A20* pLocal2 = (Object_1408F5A20*)sub_0000000140699530(pArg2);
    Unk_14010F420_UI* pLocal3;
    Unk_14010F420_UI* pLocal4;
    int nLocal5;
    switch ((unsigned long long)get(&pArg2->n88))
    {
    case 0xBDF8DAFF2E44666FULL:
        pLocal4 = GetPropertyStore();
        if (sub_000000014040C970(pLocal4, (void*)0x58A6C9ACC4942E9C))
        {
            void* pLocal6 = sub_0000000140699470(pArg1, (void*)"ready_us");
            bool bLocal7 = pLocal6 && sub_00000001415E72B0(pLocal6);
            void* pLocal8 = sub_0000000140699470(pArg1, (void*)"ready_them");
            bool bLocal9 = pLocal8 && sub_00000001415E72B0(pLocal8);
            bool bLocal10 = sub_000000014069F740(sub_000000014048CFD0(sub_000000014158F8B0())) != nullptr;
            if (bLocal9)
                bLocal1 = true;
            else if (INVENTORYGetHandItem((D2InventoryStrc*)UNITS_GetInventory((Object_1409F4B40*)UnitGetControl(UnitGetControlIndex()), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\TradePanel.cpp", 261)) && !bLocal10)
                bLocal1 = true;
            else if (!bLocal7)
                sub_00000001408F6010(pArg1);
        }
        break;
    case 0x2D5172CAC7C938CULL:
    case 0x603DF8041FE5534DULL:
        bLocal1 = true;
        break;
    case 0x4969A1819CF7201AULL:
        nLocal5 = *(int*)sub_0000000140699560(pArg2);
        bLocal1 = nLocal5 == 59 || sub_00000001404D5100(nLocal5);
        break;
    case 0xC6C9A21286AF9D8ULL:
        if (!sub_00000001404032B0(5) && !sub_000000014158EA50())
        {
            if (pLocal2->n10 == CmdTblGetCmd(58, 1) || pLocal2->n10 == CmdTblGetCmd(58, 0))
                sub_000000014158F210();
            else if (pLocal2->n10 == 27)
                sub_00000001406A4DA0();
            else if (pLocal2->n10 == CmdTblGetCmd(5, 1) || pLocal2->n10 == CmdTblGetCmd(5, 0))
                sub_0000000140403610(5, false);
            else if (pLocal2->n10 == CmdTblGetCmd(44, 1) || pLocal2->n10 == CmdTblGetCmd(44, 0))
            {
                Unk_14010F420_UI* pLocal11 = GetPropertyStore();
                sub_00000001404CFFE0(sub_000000014040C970(pLocal11, (void*)-948060985116032494LL));
            }
            bLocal1 = true;
        }
        break;
    case 0x1E439768F7DD4594ULL:
        if (!sub_000000014158EA50() && (pLocal3 = GetPropertyStore(), sub_000000014040C970(pLocal3, (void*)0x58A6C9ACC4942E9C)))
        {
            bool bLocal12 = sub_000000014069F740(sub_0000000140533650((Object_140533650*)sub_000000014158F8B0())) != nullptr;
            switch (pLocal2->n10)
            {
            case 0:
                if (bLocal12)
                    sub_00000001408F6010(pArg1);
                break;
            case 5:
                sub_00000001415B5F80((D2UIWidgetStrc*)pArg1);
                bLocal1 = true;
                break;
            case 23:
                if (sub_0000000140536D40() != 5)
                {
                    sub_00000001406A4DA0();
                    bLocal1 = true;
                }
                break;
            case 4:
                if (!pLocal2->n19)
                {
                    sub_00000001408F6010(pArg1);
                    Unk_14010F420_UI* pLocal13 = GetPropertyStore();
                    sub_00000001404CFFE0(sub_000000014040C970(pLocal13, (void*)-948060985116032494LL));
                    bLocal1 = true;
                    break;
                }
                if (bLocal12)
                    sub_00000001408F6010(pArg1);
            }
        }
    }
    if (bLocal1)
    {
        sub_000000014158F900();
        return;
    }
    OnMessage((Widget*)pArg1, pArg2);
}
