// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct D2UIManagerStrc;
struct Handler_1406013D0;
struct Object_140355A80;
struct Object_140356B90;
struct Object_140384160;
struct Object_140533650;
struct Object_14069E350;
struct Object_1406A3D90;
struct Object_1415A2DD0;
struct Object_1415E7330;
struct Object_1416872D0;
struct Object_1416876B0;
struct Object_143ECD620;
struct Object_143ECDF90;
struct Object_143EDCC90;
struct StringView_1406013D0;
struct Widget;
struct Object_143ECD800;
struct Object_143ECD800_1;
struct Object_143ECD800_2;
struct Object_143ECD800_3;
struct Object_143ECD800_4;
struct Object_143ECD800_5;
struct Object_143ECD800_6;
struct Object_143ECD800_7;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_143ECD800
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_143ECD800_1
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_143ECD800_2
{
    long long _unk0x00[5];
};
struct Object_143ECD800_3
{
    Object_143ECD800_3() = default;
    Object_143ECD800_3(int, int, int);
    long long _unk0x00[17];
};
struct Object_143ECD800_4
{
    long long _unk0x00[36];
};
struct Object_143ECD800_5
{
    char _unk0x00[0x1A0];
    int n1A0;                           // 0x1A0
};
struct Object_143ECD800_6
{
    long long _unk0x00[10];
};
struct Object_143ECD800_7
{
    long long _unk0x00[36];
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140355A80(Object_140355A80*, Object_143ECD800_3, Object_143ECD800_3);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_143ECD800_3 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* sub_0000000140533650(Object_140533650*);   // 0x0000000140533650
void* sub_0000000140699530(void*);   // 0x0000000140699530
void* sub_0000000140699710(void*);   // 0x0000000140699710
void* sub_000000014069E350(Object_14069E350*);   // 0x000000014069E350
void* sub_00000001406A3D90(Object_1406A3D90*);   // 0x00000001406A3D90
void* sub_00000001406B4530();   // 0x00000001406B4530
void* sub_000000014072B8E0(void*);   // 0x000000014072B8E0
void* sub_00000001408D9F50(void*);   // 0x00000001408D9F50
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
}
bool sub_000000014158EA50();   // 0x000000014158EA50
void* GetPanel(void*);   // 0x000000014158F760
D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0
void sub_000000014158F900();   // 0x000000014158F900
void* sub_000000014159DDA0(void*);   // 0x000000014159DDA0
float sub_00000001415A0560(void*);   // 0x00000001415A0560
void* sub_00000001415A2DD0(Object_1415A2DD0*);   // 0x00000001415A2DD0
void sub_00000001415DE3C0(Handler_1406013D0*, int, StringView_1406013D0 const*);   // 0x00000001415DE3C0
void sub_00000001415E7330(Object_1415E7330**);   // 0x00000001415E7330
int sub_00000001416872D0(Object_1416872D0*, int, unsigned char, int);   // 0x00000001416872D0
void sub_00000001416876B0(Object_1416876B0*);   // 0x00000001416876B0
void* sub_0000000143ECD620(Object_143ECD620*, void*, int);   // 0x0000000143ECD620
bool sub_0000000143ECD710(void*);   // 0x0000000143ECD710
void sub_0000000143ECDF90(Object_143ECDF90*);   // 0x0000000143ECDF90
void* sub_0000000143ECF230(void*, Object_143ECD800_3, Object_143ECD800_3, void*);   // 0x0000000143ECF230
// iblis: differs a struct is passed by value
void* sub_0000000143ECF380(void*);   // 0x0000000143ECF380
void* sub_0000000143ECF480(void*);   // 0x0000000143ECF480
void sub_0000000143EDCC90(Widget*, Object_143EDCC90*);   // 0x0000000143EDCC90

// 0x0000000143ECD800
void sub_0000000143ECD800(Object_143ECD800_5* pArg1, Object_143ECD800* pArg2)
{
    unsigned char nLocal1 = 0;
    Object_143ECD800_1* pLocal2 = (Object_143ECD800_1*)sub_0000000140699530(pArg2);
    switch ((long long)sub_0000000140699710(&pArg2->n88))
    {
    case 2180753121668318612:
    {
        if (sub_000000014158EA50())
        {
            break;
        }
        if (pLocal2->n10 == 23)
        {
            void* pLocal3 = sub_000000014159DDA0(sub_0000000140533650((Object_140533650*)sub_000000014158F8B0()));
            void* pLocal4 = pLocal3 ? sub_0000000143ECF380(sub_00000001415A2DD0((Object_1415A2DD0*)pLocal3)) : 0;
            if (pLocal3 && pLocal4)
            {
                void* pLocal5 = sub_00000001408D9F50(pLocal4);
                if (pLocal5)
                {
                    sub_00000001416876B0((Object_1416876B0*)pLocal4);
                    sub_00000001415E7330((Object_1415E7330**)pLocal5);
                    void* pLocal6 = sub_00000001406B4530();
                    if (pLocal6)
                    {
                            unsigned char nLocal8;
                        void* pLocal7 = Allocator_143E5C680(&nLocal8);
                        void* pLocal9 = StrGetStringByKey(Object_140384160((void*)"ControllerPromptCloseMenu"));
                            Object_143ECD800_2 tLocal10;
                        String_143E5C680(&tLocal10, pLocal9, (unsigned long long)pLocal7);
                        sub_00000001415DE3C0((Handler_1406013D0*)pLocal6, 23, (StringView_1406013D0 const*)(&tLocal10));
                        FreeBuffer(*(Buffer*)(&tLocal10));
                    }
                    nLocal1 = 1;
                }
            }
            else
            {
                if (sub_0000000143ECD710(pArg1))
                {
                    unsigned char nLocal11 = 0;
                        Object_143ECD800_4 tLocal12;
                    UISystem::Broadcast(sub_0000000143ECF230(&tLocal12, sub_000000014035B680_Arg((void*)"ChroniclePanelMessage", (void*)21), sub_000000014035B680_Arg((void*)"ToggleRewards", (void*)13), &nLocal11));
                    sub_0000000140356B90((Object_140356B90*)(&tLocal12));
                        Object_143ECD800_6 tLocal14;
                    void* pLocal13 = GetPanel(c_str(sub_0000000143ECD620((Object_143ECD620*)pArg1, &tLocal14, pArg1->n1A0)));
                    sub_00000001415A0560(&tLocal14);
                    if (pLocal13 && sub_00000001406A3D90((Object_1406A3D90*)pLocal13))
                    {
                        sub_00000001415E7330((Object_1415E7330**)sub_00000001406A3D90((Object_1406A3D90*)pLocal13));
                    }
                    nLocal1 = 1;
                }
            }
            if (!nLocal1)
            {
                    Object_143ECD800_7 tLocal16;
                void* pLocal15 = sub_0000000140355A80((Object_140355A80*)(&tLocal16), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
                UISystem::Broadcast(sub_0000000140390D80(pLocal15, (void*)"ChroniclePanel"));
                sub_0000000140356B90((Object_140356B90*)(&tLocal16));
                sub_0000000143ECDF90((Object_143ECDF90*)pArg1);
                nLocal1 = 1;
            }
            break;
        }
        if (!pLocal2->n10)
        {
            void* pLocal17 = sub_000000014072B8E0(sub_0000000140533650((Object_140533650*)sub_000000014158F8B0()));
            if (pLocal17)
            {
                void* pLocal18 = sub_0000000143ECF480(pLocal17);
                if (pLocal18 && sub_000000014069E350((Object_14069E350*)pLocal18) > (void*)0)
                {
                    sub_00000001416872D0((Object_1416872D0*)pLocal18, 0, 0, 2);
                    nLocal1 = 1;
                }
            }
            break;
        }
        if ((pLocal2->n10 == 7 || pLocal2->n10 == 8) && sub_0000000143ECD710(pArg1))
        {
            nLocal1 = 1;
        }
    }
    }
    if (nLocal1)
    {
        sub_000000014158F900();
        return;
    }
    sub_0000000143EDCC90((Widget*)pArg1, (Object_143EDCC90*)pArg2);
}
