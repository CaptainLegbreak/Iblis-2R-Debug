// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140CB94C0(D2AssertSite*, const char*, ...);   // 0x0000000140CB94C0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140CB94C0(&site, message); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct D2AssertSite;
struct D2ClientGlobalsStrc;
struct Object_140355A80;
struct Object_140355A80_3;
struct Object_140355A80_4;
struct Object_140356B90;
struct Object_140F51B50;
struct Object_140F52D70;
struct Unk_14010F420_UI;
struct Widget;
struct Values_143FF0F50;
struct Object_143FF0F50;
struct Object_143FF0F50_1;
struct Object_143FF0F50_2;
struct Object_143FF0F50_3;
struct Object_143FF0F50_4;
struct Object_143FF0F50_4;
struct Object_143FF0F50_6;
struct Object_143FF0F50_4;
struct Object_143FF0F50_4;
struct Object_143FF0F50_4;
struct Object_143FF0F50_10;
struct Object_143FF0F50_1;
struct Values_143FF0F50
{
    int n0;
    int n1;
};

struct Object_143FF0F50
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct alignas(8) Object_143FF0F50_1
{
    long long _unk0x00[17];
};
struct Object_143FF0F50_2
{
    void* _unk0x00[18];
    unsigned char n90;                  // 0x90
    unsigned char _unk0x91;
    unsigned short _unk0x92;
    int _unk0x94;
    void* _unk0x98[17];
    unsigned char n120;                 // 0x120
    unsigned char _unk0x121;
    unsigned short _unk0x122;
    int _unk0x124;
    void* _unk0x128[16];
    unsigned char n1A8;                 // 0x1A8
    unsigned char _unk0x1A9;
    unsigned short _unk0x1AA;
    int _unk0x1AC;
    void* _unk0x1B0[16];
    unsigned char n230;                 // 0x230
    unsigned char _unk0x231;
    unsigned short _unk0x232;
    int _unk0x234;
    void* _unk0x238[17];
    unsigned char n2C0;                 // 0x2C0
    unsigned char _unk0x2C1;
    unsigned short _unk0x2C2;
    int _unk0x2C4;
    void* _unk0x2C8[17];
    unsigned char n350;                 // 0x350
    unsigned char _unk0x351;
    unsigned short _unk0x352;
    int _unk0x354;
    void* _unk0x358[16];
    unsigned char n3D8;                 // 0x3D8
    unsigned char _unk0x3D9;
    unsigned short _unk0x3DA;
    int _unk0x3DC;
    void* _unk0x3E0[16];
    unsigned char n460;                 // 0x460
    unsigned char _unk0x461;
    unsigned short _unk0x462;
    int _unk0x464;
    void* _unk0x468[17];
    unsigned char n4F0;                 // 0x4F0
    unsigned char _unk0x4F1;
    unsigned short _unk0x4F2;
    int _unk0x4F4;
    void* _unk0x4F8[17];
    unsigned char n580;                 // 0x580
    unsigned char _unk0x581;
    unsigned short _unk0x582;
    int _unk0x584;
    void* _unk0x588[16];
    unsigned char n608;                 // 0x608
    unsigned char _unk0x609;
    unsigned short _unk0x60A;
    int _unk0x60C;
    void* _unk0x610[16];
    unsigned char n690;                 // 0x690
    unsigned char _unk0x691;
    unsigned short _unk0x692;
    int _unk0x694;
    void* _unk0x698[17];
    unsigned char n720;                 // 0x720
    unsigned char _unk0x721;
    unsigned short _unk0x722;
    int _unk0x724;
    void* _unk0x728[17];
    unsigned char n7B0;                 // 0x7B0
    unsigned char _unk0x7B1;
    unsigned short _unk0x7B2;
    int _unk0x7B4;
    void* _unk0x7B8[16];
    unsigned char n838;                 // 0x838
    unsigned char _unk0x839;
    unsigned short _unk0x83A;
    int _unk0x83C;
    void* _unk0x840[16];
    unsigned char n8C0;                 // 0x8C0
    unsigned char _unk0x8C1;
    unsigned short _unk0x8C2;
    int _unk0x8C4;
    void* _unk0x8C8[17];
    unsigned char n950;                 // 0x950
    unsigned char _unk0x951;
    unsigned short _unk0x952;
    int _unk0x954;
    void* _unk0x958[17];
    unsigned char n9E0;                 // 0x9E0
    unsigned char _unk0x9E1;
    unsigned short _unk0x9E2;
    int _unk0x9E4;
    void* _unk0x9E8[16];
};
#pragma pack(push, 1)
struct Object_143FF0F50_3
{
    char _unk0x00[0x39];
    int n39;                            // 0x39
    char _unk0x3D[0x606];
    int n643;                           // 0x643
    char _unk0x647[0x389];
    unsigned short n9D0;                // 0x9D0
};
#pragma pack(pop)
struct Object_143FF0F50_4
{
    void* _unk0x00[2];
};
struct Object_143FF0F50_6
{
    char _unk0x00[0x122];
    unsigned short n122;                // 0x122
    E8 n124;                            // 0x124
};
struct Object_143FF0F50_10
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    int n10;                            // 0x10
};
struct Interface_143FF0F50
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
    virtual void vf10(int);
};
struct Interface_143FF0F50_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8(Values_143FF0F50);
};

extern int g_000000014A890FD4;   // 0x000000014A890FD4
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
bool sub_0000000140336790();   // 0x0000000140336790
struct Str_14035B680
{
    Str_14035B680(void*, void*);   // 0x000000014035B680
    // iblis: differs a constructor
    long long a[17];
};
struct Iter24 { long long a[3]; };
struct Msg_140355A80
{
    Msg_140355A80(Str_14035B680, Str_14035B680);   // 0x0000000140355A80
    // iblis: differs a constructor
    void* sub_0000000140390D80(void*);   // 0x0000000140390D80
    ~Msg_140355A80();   // 0x0000000140356B90
    long long a[36];
};
struct Eq_1403670A0
{
    bool Equals(const Str_14035B680&);   // 0x00000001403670A0
    void* _p;
};
struct Msg0
{
    Eq_1403670A0 n00;
};
void* sub_00000001404A9F60(void*, void*, void*);   // 0x00000001404A9F60
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
void* sub_0000000140699530(void*);   // 0x0000000140699530
void* sub_0000000140699710(void*);   // 0x0000000140699710
void sub_0000000140787B80(void*);   // 0x0000000140787B80
bool sub_00000001408D7550(void*);   // 0x00000001408D7550
void* sub_00000001408D75E0(void*);   // 0x00000001408D75E0
int sub_0000000140BE1320(unsigned short);   // 0x0000000140BE1320
void* sub_0000000140F51B50(Object_140F51B50*);   // 0x0000000140F51B50
void* sub_0000000140F51C10(void*, int);   // 0x0000000140F51C10
void sub_0000000140F52D70(int, Object_140F52D70*);   // 0x0000000140F52D70
void* sub_0000000140F53AC0(void*);   // 0x0000000140F53AC0
void* sub_0000000140F7D150(void*);   // 0x0000000140F7D150
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
}
namespace UISystem { 
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
}
void sub_000000014158F900();   // 0x000000014158F900
void OnMessage(Widget*, void*);   // 0x00000001415B04B0
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0
bool sub_0000000143FF1CB0(void*);   // 0x0000000143FF1CB0


// 0x0000000143FF0F50
void sub_0000000143FF0F50(void* pArg1, Object_143FF0F50* pArg2)
{
    void* pLocal50;
    Object_143FF0F50_4 tLocal11;
    Object_143FF0F50_4 tLocal19;
    Object_143FF0F50_4 tLocal34;
    Object_143FF0F50_4 tLocal36;
    Object_143FF0F50_2 tLocal5;
    Object_143FF0F50_1 tLocal49;
    unsigned char nLocal1 = 0;
    if (((Msg0*)pArg2)->n00.Equals(Str_14035B680((void*)"FrontEndNavigation", (void*)18)))
    {
        switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
        {
        case -6237980928930135890:
        {
            UISystem::Broadcast(Msg_140355A80(Str_14035B680((void*)"PanelManager", (void*)12), Str_14035B680((void*)"ClosePanel", (void*)10)).sub_0000000140390D80((void*)"TCPIPPanel"));
            break;
        }
        case 1923070271238578283:
        {
            Object_143FF0F50_3* pLocal9 = (Object_143FF0F50_3*)GetGlobalInitParams();
            pLocal9->n39 = 7;
            pLocal9->n9D0 = 0xFA0;
            pLocal9->n643 = 0;
            g_000000014A890FD4 = 2;
            if (sub_0000000143FF1CB0(pArg1))
            {
                    Iter24 aLocal10;
                sub_0000000140F51C10(&aLocal10, 1);
                if (sub_00000001408D7550(&aLocal10))
                {
                    tLocal11 = *(Object_143FF0F50_4*)sub_00000001408D75E0(&aLocal10);
                    Object_143FF0F50_6* selected = (Object_143FF0F50_6*)sub_0000000140F51B50((Object_140F51B50*)(&tLocal11));
#line 98 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\TCPIPPanel.cpp"
                    D2_ASSERT_TEXT_MESSAGE(selected, "selected", "HD character not selected - crash incoming");
                    if ((selected->n124 == (E8)1 && sub_0000000140BE1320(selected->n122) >= 4) || sub_0000000140BE1320(selected->n122) >= 5)
                    {
                        void* pLocal13 = UISystem::GetPropertyStore();
                        unsigned char nLocal14 = (selected->n124 != (E8)1 || sub_0000000140BE1320(selected->n122) < 8) && sub_0000000140BE1320(selected->n122) < 10 ? false : true;
                        sub_00000001404A9F60(pLocal13, (void*)0xE5233EF19D7CEF3DULL, &nLocal14);
                        UISystem::Broadcast(Msg_140355A80(Str_14035B680((void*)"PanelManager", (void*)12), Str_14035B680((void*)"OpenPanel", (void*)9)).sub_0000000140390D80((void*)"CharacterDifficultyModal"));
                    }
                    else
                    {
                        tLocal19 = *(Object_143FF0F50_4*)sub_00000001408D75E0(&aLocal10);
                        sub_0000000140F52D70(0, (Object_140F52D70*)(&tLocal19));
                    }
                }
                sub_0000000140787B80(&aLocal10);
            }
            else
            {
                UISystem::Broadcast(Msg_140355A80(Str_14035B680((void*)"PanelManager", (void*)12), Str_14035B680((void*)"OpenExclusivePanel", (void*)18)).sub_0000000140390D80((void*)"CharacterCreatePanel"));
            }
            break;
        }
        case -4393951978565577746:
        {
            void* pLocal24 = sub_00000001406994F0(pArg1, (void*)"JoinServerLecture");
            if (pLocal24)
            {
                ((Interface_143FF0F50*)pLocal24)->vf10(0);
            }
            UISystem::Broadcast(Msg_140355A80(Str_14035B680((void*)"PanelManager", (void*)12), Str_14035B680((void*)"OpenPanel", (void*)9)).sub_0000000140390D80((void*)"JoinGameModal"));
        }
        }
    }
    else
    {
        if (((Msg0*)pArg2)->n00.Equals(Str_14035B680((void*)"CharacterSelect", (void*)15)) && (((Eq_1403670A0*)&pArg2->n88)->Equals(Str_14035B680((void*)"LoadCharacter", (void*)13))))
        {
            Iter24 aLocal33;
            sub_0000000140F53AC0(&aLocal33);
            if (sub_00000001408D7550(&aLocal33))
            {
                tLocal34 = *(Object_143FF0F50_4*)sub_00000001408D75E0(&aLocal33);
                int nLocal35 = sub_0000000143A6B4B0((char const*)sub_0000000140F7D150(pArg2));
                tLocal36 = tLocal34;
                sub_0000000140F52D70(nLocal35, (Object_140F52D70*)(&tLocal36));
            }
            sub_0000000140787B80(&aLocal33);
        }
        else
        {
            if (((Msg0*)pArg2)->n00.Equals(Str_14035B680((void*)"InputMessage", (void*)12)))
            {
                bool nLocal39 = 0;
                Object_143FF0F50_10* pLocal40 = (Object_143FF0F50_10*)sub_0000000140699530(pArg2);
                if (((Eq_1403670A0*)&pArg2->n88)->Equals(Str_14035B680((void*)"LeftMouseButtonDown", (void*)19)) && !((Interface_143FF0F50_1*)pArg1)->vf8(Values_143FF0F50{ pLocal40->n04, pLocal40->n08 }))
                {
                    nLocal39 = 1;
                }
                else
                {
                    if (((Eq_1403670A0*)&pArg2->n88)->Equals(Str_14035B680((void*)"KeyDown", (void*)7)))
                    {
                        nLocal39 = pLocal40->n10 == 27;
                    }
                    else
                    {
                        if (sub_0000000140336790() && (((Eq_1403670A0*)&pArg2->n88)->Equals(Str_14035B680((void*)"ControllerActionBegin", (void*)21))))
                        {
                            nLocal39 = pLocal40->n10 == 23;
                        }
                    }
                }
                if (nLocal39)
                {
                    UISystem::Broadcast(Msg_140355A80(Str_14035B680((void*)"PanelManager", (void*)12), Str_14035B680((void*)"ClosePanel", (void*)10)).sub_0000000140390D80((void*)"TCPIPPanel"));
                    nLocal1 = 1;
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
