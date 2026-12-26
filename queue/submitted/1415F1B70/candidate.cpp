// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2UIManagerStrc;
struct Object_140355A80;
struct Object_140356B90;
struct Object_14040D610;
struct Object_14041E1D0;
struct Object_14041E570;
struct Object_14041E570_1;
struct Object_140533650;
struct Object_14069E330;
struct Object_14158E890_2;
struct Object_1415B0740_2;
struct Widget;
struct Object_1415F1B70;
struct Object_1415F1B70_1;
struct Object_1415F1B70_2;
struct Object_1415F1B70_3;
struct Object_1415F1B70_4;
struct Object_1415F1B70_5;
struct Object_1415F1B70_6;
struct Object_1415F1B70_7;
struct Object_1415F1B70_8;
struct Object_1415F1B70_9;
struct Object_1415F1B70_10;
struct Object_1415F1B70_11;
struct Object_1415F1B70_12;
struct Object_1415F1B70
{
    char _unk0x00[0x169];
    unsigned char n169;                 // 0x169
};
struct Object_1415F1B70_1
{
    void* _unk0x00[17];
};
struct Object_1415F1B70_2 : Object_1415F1B70_1
{
    void* _more[1];
};
struct Object_1415F1B70_3
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_1415F1B70_4
{
    void* _unk0x00[1];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1415F1B70_5
{
    void* _unk0x00[2];
};
struct Object_1415F1B70_6
{
    Object_1415F1B70_6() = default; Object_1415F1B70_6(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1415F1B70_7
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1415F1B70_8
{
    void* _unk0x00[2];
};
struct Object_1415F1B70_9
{
    void* _unk0x00[2];
};
struct Object_1415F1B70_10
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1415F1B70_11
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    int n10;                            // 0x10
    char _unk0x14[0x1];
    unsigned char n15;                  // 0x15
};
struct Object_1415F1B70_12
{
    long long _unk0x00[36];
};

void* sub_0000000140355A80(Object_140355A80*, Object_1415F1B70_1, Object_1415F1B70_1);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_1415F1B70_2 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* sub_000000014040D610(Object_14040D610*, int, int, int, int);   // 0x000000014040D610
bool sub_000000014041E1D0(Object_14041E1D0*, void*);   // 0x000000014041E1D0
void* sub_000000014041E570(Object_14041E570_1*, Object_14041E570*);   // 0x000000014041E570
void* sub_0000000140533650(Object_140533650*);   // 0x0000000140533650
void* sub_0000000140699530(void*);   // 0x0000000140699530
void* sub_0000000140699710(void*);   // 0x0000000140699710
void* sub_0000000140699950(void*);   // 0x0000000140699950
float sub_000000014069E380(Object_14069E330*);   // 0x000000014069E380
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
namespace UISystem { 
void Broadcast(Object_14158E890_2*);   // 0x000000014158E890
}
D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0
void sub_000000014158F900();   // 0x000000014158F900
bool sub_000000014158F9C0();   // 0x000000014158F9C0
void OnMessage(Widget*, void*);   // 0x00000001415B04B0
void* GetBoundingRectOfChildren(Object_1415B0740_2*, void*);   // 0x00000001415B0740
void* sub_00000001415B3CD0(void*, void*, float);   // 0x00000001415B3CD0

// 0x00000001415F1B70
void sub_00000001415F1B70(Object_1415F1B70* pArg1, Object_1415F1B70_3* pArg2)
{
    bool nLocal1 = 0;
    unsigned char nLocal2 = 0;
    void* pLocal3;
    if (pArg1->n169 && (pLocal3 = pArg2, sub_00000001403670A0(pLocal3, (void*)&(const Object_1415F1B70_2&)sub_000000014035B680_Arg((void*)"InputMessage", (void*)12))))
    {
        Object_1415F1B70_11* pLocal4 = (Object_1415F1B70_11*)sub_0000000140699530(pArg2);
        switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
        {
        case -4757812216789178769:
        {
            if (pArg1->n169)
            {
                    Object_1415F1B70_4 tLocal5;
                sub_000000014069E3F0(pArg1, &tLocal5);
                if (!tLocal5.n08 && !tLocal5.n0C)
                {
                        Object_1415F1B70_5 tLocal6;
                    GetBoundingRectOfChildren((Object_1415B0740_2*)pArg1, &tLocal6);
                        Object_1415F1B70_6 tLocal7;
                    sub_00000001415B3CD0(&tLocal6, &tLocal7, sub_000000014069E380((Object_14069E330*)pArg1));
                        void* pLocal9;
                    int nLocal8 = ((Object_1415F1B70_7*)sub_000000014041E570((Object_14041E570_1*)(&tLocal5), (Object_14041E570*)(&pLocal9)))->n00 + tLocal7.n00;
                        void* pLocal11;
                    int nLocal10 = ((Object_1415F1B70_7*)sub_000000014041E570((Object_14041E570_1*)(&tLocal5), (Object_14041E570*)(&pLocal11)))->n04 + tLocal7.n04;
                        Object_1415F1B70_8 tLocal12;
                    sub_000000014040D610((Object_14040D610*)(&tLocal12), nLocal8, nLocal10, tLocal7.n08, tLocal7.n0C);
                    *(Object_1415F1B70_9*)(&tLocal5) = *(Object_1415F1B70_9*)(&tLocal12);
                }
                    Object_1415F1B70_10 tLocal13;
                tLocal13.n00 = pLocal4->n04;
                tLocal13.n04 = pLocal4->n08;
                nLocal1 = !sub_000000014041E1D0((Object_14041E1D0*)(&tLocal5), (void*)(*(long long*)((char*)&tLocal13 + 0)));
            }
            break;
        }
        case 2180753121668318612:
        {
            switch (pLocal4->n10)
            {
            case 0:
            {
                if (pArg1->n169 && !sub_0000000140533650((Object_140533650*)sub_000000014158F8B0()))
                {
                    nLocal1 = 1;
                }
                break;
            }
            case 23:
            {
                if (pArg1->n169)
                {
                    nLocal1 = 1;
                }
                break;
            }
            case 5:
            case 6:
            {
                nLocal2 = 1;
            }
            }
            break;
        }
        case 895259893142583768:
        {
            if (pArg1->n169)
            {
                nLocal1 = pLocal4->n10 == 27 && !pLocal4->n15;
            }
        }
        }
    }
    else
    {
        void* pLocal16;
        void* pLocal14;
        void* pLocal15;
        if (pArg1->n169 && sub_000000014158F9C0() && (pLocal14 = pArg2, sub_00000001403670A0(pLocal14, (void*)&(const Object_1415F1B70_2&)sub_000000014035B680_Arg((void*)"SystemMessage", (void*)13))) && ((pLocal15 = &pArg2->n88, sub_00000001403670A0(pLocal15, (void*)&(const Object_1415F1B70_2&)sub_000000014035B680_Arg((void*)"RenderingToHDChanged", (void*)20))) || (pLocal16 = &pArg2->n88, sub_00000001403670A0(pLocal16, (void*)&(const Object_1415F1B70_2&)sub_000000014035B680_Arg((void*)"InputMethodChanged", (void*)18)))))
        {
            nLocal1 = 1;
        }
    }
    if (nLocal1)
    {
        Object_1415F1B70_12 tLocal18;
        void* pLocal17 = sub_0000000140355A80((Object_140355A80*)(&tLocal18), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
        void* pLocal19 = sub_0000000140699950(pArg1);
        UISystem::Broadcast((Object_14158E890_2*)sub_0000000140390D80(pLocal17, pLocal19));
        sub_0000000140356B90((Object_140356B90*)(&tLocal18));
        nLocal2 = 1;
    }
    if (nLocal2)
    {
        sub_000000014158F900();
        return;
    }
    OnMessage((Widget*)pArg1, pArg2);
}
