// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1408AC2F0)(bool);
struct D2ClientGlobalsStrc;
struct Object_1408AC2F0;
struct Object_1408AC2F0_1;
struct Object_1408AC2F0_10;
struct Object_1408AC2F0_11;
struct Object_1408AC2F0_12;
struct Object_1408AC2F0_2;
struct Object_1408AC2F0_3;
struct Object_1408AC2F0_4;
struct Object_1408AC2F0_5;
struct Object_1408AC2F0_6;
struct Object_1408AC2F0_7;
struct Object_1408AC2F0_8;
struct Object_1408AC2F0_9;
struct Object_1408AF240;
struct UNIT;
struct Unk_14010F420_UI;
struct Widget;
struct sub_00000001408AD040_Property;
struct Object_1408AC2F0_12
{
    char _unk0x00[0x90];
};
struct Object_1408AC2F0_11
{
    char _unk0x00[0x90];
};
struct Object_1408AC2F0_10
{
    char _unk0x00[0x90];
};
struct Object_1408AC2F0_9
{
    char _unk0x00[0x90];
};
struct Object_1408AC2F0_8
{
    char _unk0x00[0x90];
};
struct Object_1408AC2F0_7
{
    char _unk0x00[0x90];
};
struct Object_1408AC2F0_6
{
    char _unk0x00[0x90];
};
struct Object_1408AC2F0_5
{
    char _unk0x00[0x90];
};
struct Object_1408AC2F0_4
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual bool Slot8(void*);
};
struct Object_1408AC2F0_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1408AC2F0_2
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
};
struct Object_1408AC2F0_1
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_1408AC2F0
{
    char _unk0x00[0x90];
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};
struct Widget
{
    void OnMessage(void*);   // 0x00000001415B04B0
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual bool Slot8(void*);
    char _unk0x08[0x170];
    Fn_1408AC2F0 p178;                      // 0x178
    char _unk0x180[0xC8];
    Object_1408AF240* p248;                 // 0x248
};
struct sub_00000001408AD040_Property
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    Fn_1408AC2F0 p20;                       // 0x20
    char _unk0x28[0x68];
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
int UnitGetControlIndex();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
bool sub_00000001404B9700();   // 0x00000001404B9700
bool sub_00000001404BA380(int*);   // 0x00000001404BA380
void sub_00000001404BA3C0(int);   // 0x00000001404BA3C0
bool sub_00000001404D5100(int);   // 0x00000001404D5100
void sub_00000001405F8100();   // 0x00000001405F8100
void* sub_0000000140699530(void*);   // 0x0000000140699530
void* sub_0000000140699560(void*);   // 0x0000000140699560
void* sub_0000000140699710(void*);   // 0x0000000140699710
bool sub_00000001408AD040();   // 0x00000001408AD040
bool sub_00000001408AE020(void*, void**);   // 0x00000001408AE020
sub_00000001408AD040_Property* sub_00000001408AEA30(Unk_14010F420_UI*, void*);   // 0x00000001408AEA30
void* sub_00000001408AEBB0(void*, void*, void*);   // 0x00000001408AEBB0
int sub_00000001408AF240(Object_1408AF240*);   // 0x00000001408AF240
bool sub_00000001408AF290(void*);   // 0x00000001408AF290
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
bool sub_000000014158EA50();   // 0x000000014158EA50
void* GetPanel(void*);   // 0x000000014158F760
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
void sub_000000014158F900();   // 0x000000014158F900

// 0x00000001408AC2F0
void sub_00000001408AC2F0(Widget* pArg1, Object_1408AC2F0_1* pArg2)
{
    bool bLocal1 = false;
    unsigned char nLocal2 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : GetGlobalInitParams()->n9CF;
    if (sub_00000001408AF290(pArg1))
    {
        Object_1408AC2F0 tLocal3;
        Object_1408AC2F0_1* pLocal4;
        if ((pLocal4 = pArg2, sub_00000001403670A0(pLocal4, sub_000000014035B680(&tLocal3, (void*)"InputMessage", (void*)12))))
        {
            Object_1408AC2F0_2* pLocal5 = (Object_1408AC2F0_2*)sub_0000000140699530(pArg2);
            int nLocal6;
            Object_1408AC2F0_3 tLocal7;
            int nLocal8;
            int nLocal9;
            switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
            {
            case 0x2D5172CAC7C938CULL:
            case 0xBDF8DAFF2E44666FULL:
                tLocal7.n00 = pLocal5->n04;
                tLocal7.n04 = pLocal5->n08;
                if (!pArg1->Slot8((void*)*(long long*)&tLocal7))
                {
                    if (sub_00000001404B9700())
                        bLocal1 = true;
                    else if (sub_00000001408AD040())
                    {
                        pArg1->p178(*(bool*)&nLocal2);
                        bLocal1 = true;
                    }
                    else if (!sub_00000001408AE020(pArg1, (void**)(&tLocal7)))
                    {
                        int nLocal10;
                        if (sub_00000001404BA380(&nLocal10))
                            sub_00000001404BA3C0(nLocal10);
                        Object_1408AC2F0_4* pLocal11 = (Object_1408AC2F0_4*)GetPanel((void*)"HUDPanel");
                        bLocal1 = pLocal11 && pLocal11->Slot8((void*)*(long long*)&tLocal7);
                    }
                }
                break;
            case 0xC6C9A21286AF9D8ULL:
                nLocal9 = pLocal5->n10;
                if (nLocal9 == 27)
                {
                    pArg1->p178(*(bool*)&nLocal2);
                    bLocal1 = true;
                }
                else if (nLocal9 == 90)
                {
                    sub_00000001405F8100();
                    bLocal1 = true;
                }
                break;
            case 0x1E439768F7DD4594ULL:
                if (!sub_000000014158EA50())
                {
                    switch (pLocal5->n10)
                    {
                    case 23:
                        pArg1->p178(*(bool*)&nLocal2);
                        bLocal1 = true;
                        break;
                    case 5:
                    case 6:
                        bLocal1 = true;
                    }
                }
                break;
            case 0x4969A1819CF7201AULL:
                nLocal8 = *(int*)sub_0000000140699560(pArg2);
                if ((nLocal8 == 59 || sub_00000001404D5100(nLocal8)) && sub_00000001404BA380(&nLocal6))
                    sub_00000001404BA3C0(nLocal6);
            }
        }
        else
        {
            Object_1408AC2F0_1* pLocal12 = pArg2;
            Object_1408AC2F0_5 tLocal13;
            if (sub_00000001403670A0(pLocal12, sub_000000014035B680(&tLocal13, (void*)"DialogMessage", (void*)13)))
            {
                Fn_1408AC2F0 pLocal14 = nullptr;
                void* pLocal15 = &pArg2->n88;
                Object_1408AC2F0_6 tLocal16;
                if (sub_00000001403670A0(pLocal15, sub_000000014035B680(&tLocal16, (void*)"ListItemClicked", (void*)15)))
                {
                    Unk_14010F420_UI* pLocal17 = GetPropertyStore();
                    sub_00000001408AD040_Property* pLocal18 = sub_00000001408AEA30(pLocal17, (void*)-9054039927353462482LL);
                    if (pLocal18 && pArg1->p248 && sub_00000001408AF240(pArg1->p248) > -1)
                    {
                        int nLocal19 = sub_00000001408AF240(pArg1->p248) + (pLocal18->n1C - pLocal18->n18);
                        if (nLocal19 >= 0 && nLocal19 < pLocal18->n1C)
                        {
                            Unk_14010F420_UI* pLocal20 = GetPropertyStore();
                            sub_00000001408AEBB0(pLocal20, (void*)-6636985742390047788LL, &nLocal19);
                            pLocal14 = (&pLocal18[nLocal19] + 1)->p20;
                        }
                    }
                }
                if (pLocal14)
                {
                    pLocal14(*(bool*)&nLocal2);
                    bLocal1 = true;
                }
            }
            else
            {
                Object_1408AC2F0_1* pLocal21 = pArg2;
                Object_1408AC2F0_7 tLocal22;
                Object_1408AC2F0_8 tLocal23;
                Object_1408AC2F0_9 tLocal24;
                Object_1408AC2F0_10 tLocal25;
                void* pLocal26;
                void* pLocal27;
                void* pLocal28;
                if (sub_00000001403670A0(pLocal21, sub_000000014035B680(&tLocal25, (void*)"SystemMessage", (void*)13)) && ((pLocal28 = &pArg2->n88, sub_00000001403670A0(pLocal28, sub_000000014035B680(&tLocal24, (void*)"RenderingToHDChanged", (void*)20))) || (pLocal27 = &pArg2->n88, sub_00000001403670A0(pLocal27, sub_000000014035B680(&tLocal23, (void*)"InputMethodChanged", (void*)18))) || (pLocal26 = &pArg2->n88, sub_00000001403670A0(pLocal26, sub_000000014035B680(&tLocal22, (void*)"ResolutionChanged", (void*)17)))))
                {
                    if (sub_00000001408AD040())
                        pArg1->p178(*(bool*)&nLocal2);
                    else
                    {
                        void* pLocal29 = &pArg2->n88;
                        Object_1408AC2F0_11 tLocal30;
                        Object_1408AC2F0_12 tLocal31;
                        void* pLocal32;
                        int nLocal33;
                        if ((sub_00000001403670A0(pLocal29, sub_000000014035B680(&tLocal31, (void*)"RenderingToHDChanged", (void*)20)) || (pLocal32 = &pArg2->n88, sub_00000001403670A0(pLocal32, sub_000000014035B680(&tLocal30, (void*)"InputMethodChanged", (void*)18)))) && sub_00000001404BA380(&nLocal33))
                            sub_00000001404BA3C0(nLocal33);
                    }
                }
            }
        }
    }
    if (bLocal1)
    {
        sub_000000014158F900();
        return;
    }
    pArg1->OnMessage(pArg2);
}
