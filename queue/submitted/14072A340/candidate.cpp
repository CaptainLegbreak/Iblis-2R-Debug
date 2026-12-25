// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef bool (*Fn_14072A340)(void*, void*);
struct D2UIWidgetStrc;
struct Object_140356B90;
struct Object_14072A340;
struct Object_14072A340_1;
struct Object_14072A340_2;
struct Object_14072A340_3;
struct Object_14072C230;
struct UISystem;
struct UNIT;
struct Unk_14010F420_UI;
struct Widget;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Base;
struct sub_000000014035B680_Base
{
    void* _unk0x00[17];
};
struct sub_000000014035B680_Arg : sub_000000014035B680_Base
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x88[0x8];
};
struct Object_14072A340_3
{
    char _unk0x00[0x40];
    Fn_14072A340 p40;                       // 0x40
};
struct Object_14072A340_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_14072A340_1
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_14072A340
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
    char _unk0x14[0x5];
    unsigned char n19;                      // 0x19
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct D2UIWidgetStrc
{
    Object_14072A340_3* pVTable;            // 0x00
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};
struct Widget
{
    void OnMessage(void*);   // 0x00000001415B04B0
};

void* sub_0000000140355A80(void*, sub_000000014035B680_Base, sub_000000014035B680_Base);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
int UnitGetControlIndex();   // 0x0000000140367E00
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0
bool sub_000000014040C970(void*, void*);   // 0x000000014040C970
void sub_00000001404CFFE0(unsigned char);   // 0x00000001404CFFE0
void* GetItemInCursor();   // 0x000000014054CA80
void* sub_000000014054CAE0();   // 0x000000014054CAE0
void sub_0000000140550480(void*, int);   // 0x0000000140550480
void* GetImbueItem();   // 0x0000000140698380
void* sub_0000000140699470(void*, void*);   // 0x0000000140699470
void* sub_0000000140699530(void*);   // 0x0000000140699530
void* sub_0000000140699710(void*);   // 0x0000000140699710
int sub_0000000140729CF0();   // 0x0000000140729CF0
void* sub_000000014072A8C0(void*);   // 0x000000014072A8C0
void* sub_000000014072A9D0(void*);   // 0x000000014072A9D0
void* sub_000000014072BB20(void*);   // 0x000000014072BB20
int sub_000000014072C230(Object_14072C230*);   // 0x000000014072C230
void* sub_0000000140A71480(void*);   // 0x0000000140A71480
bool sub_000000014158EA50();   // 0x000000014158EA50
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
void sub_000000014158F900();   // 0x000000014158F900
bool sub_00000001415B5DE0(void*);   // 0x00000001415B5DE0
void sub_00000001415B5F80(D2UIWidgetStrc*);   // 0x00000001415B5F80
bool sub_00000001415E72B0(void*);   // 0x00000001415E72B0

// 0x000000014072A340
void sub_000000014072A340(D2UIWidgetStrc* pArg1, Object_14072A340_1* pArg2)
{
    Object_14072A340* pLocal1 = (Object_14072A340*)sub_0000000140699530(pArg2);
    unsigned char nLocal2 = 0;
    Fn_14072A340 pLocal3;
    Object_14072A340_2 tLocal4;
    switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
    {
    case 0xBDF8DAFF2E44666FULL:
        pLocal3 = pArg1->pVTable->p40;
        tLocal4.n00 = pLocal1->n04;
        tLocal4.n04 = pLocal1->n08;
        if (pLocal3(pArg1, (void*)*(long long*)&tLocal4))
        {
            if (sub_00000001404032B0(13) && GetImbueItem() && !sub_00000001415E72B0(sub_0000000140699470(pArg1, (void*)"close")))
                nLocal2 = 1;
            else if (sub_000000014072A8C0(pArg1))
            {
                Unk_14010F420_UI* pLocal5 = GetPropertyStore();
                sub_00000001404CFFE0(sub_000000014040C970(pLocal5, (void*)-948060985116032494LL));
                nLocal2 = 1;
            }
        }
        break;
    case 0x1E439768F7DD4594ULL:
        if (!sub_000000014158EA50())
        {
            Unk_14010F420_UI* pLocal6;
            bool bLocal7;
            switch (pLocal1->n10)
            {
            case 6:
                bLocal7 = sub_00000001404032B0(13) && GetImbueItem();
                if (!bLocal7)
                    sub_00000001415B5F80(pArg1);
                nLocal2 = 1;
                break;
            case 0:
                if (sub_000000014072A9D0(pArg1))
                {
                    Unk_14010F420_UI* pLocal8 = GetPropertyStore();
                    sub_00000001404CFFE0(sub_000000014040C970(pLocal8, (void*)-948060985116032494LL));
                    nLocal2 = 1;
                }
                else if (GetImbueItem() && sub_00000001415B5DE0(pArg1))
                    nLocal2 = 1;
                break;
            case 1:
                if (GetItemInCursor() && !GetImbueItem() && !sub_00000001404032B0(22) && !pLocal1->n19)
                {
                    sub_000000014054CAE0();
                    nLocal2 = 1;
                }
                break;
            case 23:
                pLocal6 = GetPropertyStore();
                if (sub_000000014040C970(pLocal6, (void*)0x182055E62062653))
                {
                    sub_00000001404035E0(1, 0);
                    Object_140356B90 tLocal9;
                    void* pLocal10 = sub_0000000140355A80(&tLocal9, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
                    ((UISystem*)sub_0000000140390D80(pLocal10, (void*)"ControllerOverlay"))->Broadcast();
                    sub_0000000140356B90(&tLocal9);
                    nLocal2 = 1;
                }
                break;
            case 3:
                if (!sub_00000001404032B0(25) && !GetItemInCursor())
                {
                    if (sub_00000001404032B0(11))
                    {
                        Object_14072C230* pLocal11 = (Object_14072C230*)sub_000000014072BB20((void*)"VendorPanelLayout");
                        if (pLocal11 && sub_000000014072C230(pLocal11) == 2)
                        {
                            Object_140356B90 tLocal12;
                            ((UISystem*)sub_0000000140355A80(&tLocal12, sub_000000014035B680_Arg((void*)"VendorPanelMessage", (void*)18), sub_000000014035B680_Arg((void*)"RefreshAll", (void*)10)))->Broadcast();
                            sub_0000000140356B90(&tLocal12);
                        }
                        break;
                    }
                    void* pLocal13 = sub_0000000140A71480(UnitGetControl(UnitGetControlIndex()));
                    if (pLocal13)
                    {
                        sub_0000000140550480(pLocal13, sub_0000000140729CF0());
                        nLocal2 = 1;
                    }
                }
            }
        }
    }
    if (nLocal2)
    {
        sub_000000014158F900();
        return;
    }
    ((Widget*)pArg1)->OnMessage(pArg2);
}
