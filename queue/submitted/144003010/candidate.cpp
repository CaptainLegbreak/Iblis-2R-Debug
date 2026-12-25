// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_140355A80;
struct Object_140356B90;
struct Object_1406A3D40;
struct Object_141603830_1;
struct Object_144002B50;
struct Object_144005210;
struct Unk_14010F420_UI;
struct Widget;
struct Object_144003010;
struct Object_144003010_1;
struct Object_144003010_2;
struct Object_144003010_3;
struct Object_144003010_4;
struct Object_144003010_5;
struct Object_144003010_6;
struct Object_144003010_7;
struct Object_144003010_8;
struct Object_144003010_9;
struct Object_144003010_10;
struct Object_144003010_11;
struct Object_144003010_12;
struct Object_144003010_13;
struct Object_144003010_14;
struct Object_144003010_15;
struct Object_144003010
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_144003010_1
{
    char _unk0x00[0x10];
    unsigned int n10;                   // 0x10
};
struct Object_144003010_2
{
    char _unk0x00[0x168];
    void* p168;                         // 0x168
    void* p170;                         // 0x170
    char _unk0x178[0x1C];
    int n194;                           // 0x194
};
struct Object_144003010_3
{
    Object_144003010_3() = default;
    Object_144003010_3(int, int, int);
    long long _unk0x00[17];
};
struct Object_144003010_4
{
    long long _unk0x00[36];
};
struct Object_144003010_5
{
    long long _unk0x00[36];
};
struct Object_144003010_6
{
    long long _unk0x00[36];
};
struct Object_144003010_7
{
    long long _unk0x00[36];
};
struct Object_144003010_8
{
    long long _unk0x00[36];
};
struct Object_144003010_9
{
    long long _unk0x00[36];
};
struct Object_144003010_10
{
    long long _unk0x00[36];
};
struct Object_144003010_11
{
    void* _unk0x00[2];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[1];
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    void* _unk0x28[1];
    unsigned char n30;                  // 0x30
    unsigned char _unk0x31;
    unsigned short _unk0x32;
    int _unk0x34;
    unsigned char n38;                  // 0x38
    unsigned char _unk0x39;
    unsigned short _unk0x3A;
    int _unk0x3C;
    void* _unk0x40[3];
    unsigned char n58;                  // 0x58
    unsigned char _unk0x59;
    unsigned short _unk0x5A;
    int _unk0x5C;
    unsigned char n60;                  // 0x60
    unsigned char _unk0x61;
    unsigned short _unk0x62;
    int _unk0x64;
    void* _unk0x68[3];
};
struct Object_144003010_12
{
    long long _unk0x00[5];
};
struct Object_144003010_13
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_144003010_14
{
    long long _unk0x00[36];
};
struct Object_144003010_15
{
    long long _unk0x00[5];
};
struct Interface_144003010
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
extern char g_000000014B84D488[];   // 0x000000014B84D488
extern char g_000000014B84D508[];   // 0x000000014B84D508
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336690();   // 0x0000000140336690
bool sub_0000000140336790();   // 0x0000000140336790
void* sub_0000000140355A80(Object_140355A80*, Object_144003010_3, Object_144003010_3);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_144003010_3 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_0000000140699530(void*);   // 0x0000000140699530
void* sub_0000000140699710(void*);   // 0x0000000140699710
bool sub_00000001406A3D40(Object_1406A3D40*);   // 0x00000001406A3D40
void* sub_000000014082CE60(void*, void*);   // 0x000000014082CE60
void* sub_00000001408F4AF0(void*);   // 0x00000001408F4AF0
bool sub_0000000140F54150(unsigned short, void*);   // 0x0000000140F54150
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
}
bool sub_000000014158EA50();   // 0x000000014158EA50
bool GetRenderingToHD();   // 0x000000014158F0B0
namespace UISystem { 
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
}
void sub_000000014158F900();   // 0x000000014158F900
void OnMessage(Widget*, void*);   // 0x00000001415B04B0
void sub_0000000141603830(Object_141603830_1*, void*);   // 0x0000000141603830
int sub_00000001436F0B20_IsKeyDown(int);   // 0x00000001436F0B20
void* sub_0000000144002B50(Object_144002B50*, void*, unsigned char);   // 0x0000000144002B50
void sub_0000000144005210(Object_144005210*);   // 0x0000000144005210
void sub_0000000144009EA0(void*, void*, void*);   // 0x0000000144009EA0
bool sub_000000014400BA80(void*, void*);   // 0x000000014400BA80
void* sub_000000014400BB30(void*);   // 0x000000014400BB30
void* sub_000000014400E310(void*, void*);   // 0x000000014400E310
void* sub_000000014400E400(void*, void*, void*);   // 0x000000014400E400

// 0x0000000144003010
void sub_0000000144003010(Object_144003010_2* pArg1, Object_144003010* pArg2)
{
    bool nLocal1 = 0;
    Object_144003010_1* pLocal2 = (Object_144003010_1*)sub_0000000140699530(pArg2);
    switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
    {
    case -5280768905400663532:
    {
        if (!sub_000000014158EA50() && !sub_0000000140336690())
        {
            void* pLocal3 = sub_000000014082CE60(pArg1, (void*)"InputText");
            if (pLocal3)
            {
                unsigned short nLocal4 = *(unsigned short*)((char*)pLocal2 + 16);
                nLocal1 = !sub_0000000140F54150(nLocal4, sub_00000001408F4AF0(pLocal3));
            }
        }
        break;
    }
    case 895259893142583768:
    {
        if (pLocal2->n10 == 13 && pArg1->p168 && !sub_00000001406A3D40((Object_1406A3D40*)pArg1->p168))
        {
                Object_144003010_4 tLocal5;
            ((Interface_144003010*)pArg1)->vf4(sub_0000000140355A80((Object_140355A80*)(&tLocal5), sub_000000014035B680_Arg((void*)"CharacterCreate", (void*)15), sub_000000014035B680_Arg((void*)"Create", (void*)6)));
            sub_0000000140356B90((Object_140356B90*)(&tLocal5));
            nLocal1 = 1;
        }
        else
        {
            if (pLocal2->n10 == 13 && pArg1->p170 && !sub_00000001406A3D40((Object_1406A3D40*)pArg1->p170))
            {
                    Object_144003010_5 tLocal6;
                ((Interface_144003010*)pArg1)->vf4(sub_0000000140355A80((Object_140355A80*)(&tLocal6), sub_000000014035B680_Arg((void*)"CharacterCreate", (void*)15), sub_000000014035B680_Arg((void*)"Upsell", (void*)6)));
                sub_0000000140356B90((Object_140356B90*)(&tLocal6));
                nLocal1 = 1;
            }
            else
            {
                if (pLocal2->n10 == 86 && sub_00000001436F0B20_IsKeyDown(17))
                {
                    nLocal1 = 1;
                }
                else
                {
                    if (pLocal2->n10 == 27 && sub_00000001403975D0(g_000000014B84D488))
                    {
                        nLocal1 = 1;
                            Object_144003010_6 tLocal7;
                        UISystem::Broadcast(sub_0000000140355A80((Object_140355A80*)(&tLocal7), sub_000000014035B680_Arg((void*)"FrontEndNavigation", (void*)18), sub_000000014035B680_Arg((void*)"ToCharacterSelect", (void*)17)));
                        sub_0000000140356B90((Object_140356B90*)(&tLocal7));
                    }
                }
            }
        }
        break;
    }
    case 2180753121668318612:
    {
        if (!sub_000000014158EA50())
        {
            switch (pLocal2->n10)
            {
            case 23:
            {
                if (sub_0000000140336690() && !pArg1->n194 && sub_00000001403975D0(g_000000014B84D488))
                {
                    nLocal1 = 1;
                            Object_144003010_7 tLocal9;
                    void* pLocal8 = sub_0000000140355A80((Object_140355A80*)(&tLocal9), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
                    UISystem::Broadcast(sub_0000000140390D80(pLocal8, (void*)"CharacterOptionsPanel"));
                    sub_0000000140356B90((Object_140356B90*)(&tLocal9));
                            Object_144003010_8 tLocal11;
                    void* pLocal10 = sub_0000000140355A80((Object_140355A80*)(&tLocal11), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
                    UISystem::Broadcast(sub_0000000140390D80(pLocal10, (void*)"CharacterCreateNamePanel"));
                    sub_0000000140356B90((Object_140356B90*)(&tLocal11));
                            Object_144003010_9 tLocal12;
                    UISystem::Broadcast(sub_0000000140355A80((Object_140355A80*)(&tLocal12), sub_000000014035B680_Arg((void*)"FrontEndNavigation", (void*)18), sub_000000014035B680_Arg((void*)"ToCharacterSelect", (void*)17)));
                    sub_0000000140356B90((Object_140356B90*)(&tLocal12));
                    sub_0000000144005210((Object_144005210*)pArg1);
                }
                else
                {
                    if (sub_0000000140336790() && !sub_0000000140336690() && sub_00000001403975D0(g_000000014B84D488))
                    {
                        nLocal1 = 1;
                                Object_144003010_10 tLocal13;
                        UISystem::Broadcast(sub_0000000140355A80((Object_140355A80*)(&tLocal13), sub_000000014035B680_Arg((void*)"FrontEndNavigation", (void*)18), sub_000000014035B680_Arg((void*)"ToCharacterSelect", (void*)17)));
                        sub_0000000140356B90((Object_140356B90*)(&tLocal13));
                    }
                }
                break;
            }
                    Object_144003010_11 tLocal14;
            case 0:
            {
                if (sub_0000000140336690() && !pArg1->n194 && !sub_00000001403975D0(g_000000014B84D488) && GetRenderingToHD())
                {
                    ((sub_00000001403C03E0_Pair*)g_000000014B84D488)->Make(&tLocal14);
                            void* pLocal15;
                    sub_000000014400E400(g_000000014B84D508, &pLocal15, &tLocal14);
                    void* pLocal16 = &pLocal15;
                            void* pLocal17;
                    if (sub_000000014400BA80(pLocal16, sub_000000014400E310(g_000000014B84D508, &pLocal17)))
                    {
                        *(Object_144003010_12*)(&tLocal14.n30) = *(Object_144003010_12*)(&((Object_144003010_13*)sub_000000014400BB30(pLocal16))->n10);
                        void* pLocal18 = UISystem::GetPropertyStore();
                        sub_0000000144009EA0(pLocal18, (void*)0x6D1499B6F40DEE88ULL, &tLocal14.n38);
                                Object_144003010_14 tLocal20;
                        void* pLocal19 = sub_0000000140355A80((Object_140355A80*)(&tLocal20), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
                        UISystem::Broadcast(sub_0000000140390D80(pLocal19, (void*)"CharacterOptionsPanel"));
                        sub_0000000140356B90((Object_140356B90*)(&tLocal20));
                    }
                    pArg1->n194 = 1;
                    nLocal1 = 1;
                    sub_0000000144005210((Object_144005210*)pArg1);
                }
                break;
            }
            case 2:
            {
                if (!sub_00000001403975D0(g_000000014B84D488) && sub_0000000140336790() && !sub_0000000140336690())
                {
                    ((sub_00000001403C03E0_Pair*)g_000000014B84D488)->Make(&tLocal14.n10);
                            void* pLocal21;
                    sub_000000014400E400(g_000000014B84D508, &pLocal21, &tLocal14.n10);
                    void* pLocal22 = &pLocal21;
                            void* pLocal23;
                    if (sub_000000014400BA80(pLocal22, sub_000000014400E310(g_000000014B84D508, &pLocal23)))
                    {
                        *(Object_144003010_12*)(&tLocal14.n58) = *(Object_144003010_12*)(&((Object_144003010_13*)sub_000000014400BB30(pLocal22))->n10);
                        void* pLocal24 = sub_000000014082CE60(pArg1, (void*)"InputText");
                        if (pLocal24)
                        {
                                    Object_144003010_15 tLocal26;
                            void* pLocal25 = sub_0000000144002B50((Object_144002B50*)pArg1, &tLocal26, tLocal14.n60);
                            ((sub_00000001403C03E0_Pair*)pLocal25)->Make(&tLocal14.n20);
                            sub_0000000141603830((Object_141603830_1*)pLocal24, &tLocal14.n20);
                            FreeBuffer(*(Buffer*)(&tLocal26));
                        }
                    }
                }
                nLocal1 = 1;
            }
            }
        }
    }
    }
    if (nLocal1)
    {
        sub_000000014158F900();
        return;
    }
    OnMessage((Widget*)pArg1, pArg2);
}
