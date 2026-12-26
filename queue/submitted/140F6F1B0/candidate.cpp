// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2UIWidgetStrc;
struct Object_140355A80;
struct Object_140355A80_3;
struct Object_140355A80_4;
struct Object_140356B90;
struct Object_140384160;
struct Object_140385CB0;
struct Object_14038FF10;
struct Object_140FB3990;
struct Object_1415E7330;
struct Widget;
struct Object_140F6F1B0;
struct Object_140F6F1B0_1;
struct Object_140F6F1B0_2;
struct Object_140F6F1B0_3;
struct Object_140F6F1B0_4;
struct Object_140F6F1B0_3;
struct Object_140F6F1B0_6;
struct Object_140F6F1B0_3;
struct Object_140F6F1B0_3;
struct Object_140F6F1B0_3;
struct Object_140F6F1B0_10;
struct Object_140F6F1B0_11;
struct Object_140F6F1B0_3;
struct Object_140F6F1B0_13;
struct Object_140F6F1B0_3;
struct Object_140F6F1B0_3;
struct Object_140F6F1B0_3;
struct Object_140F6F1B0_17;
struct Object_140F6F1B0_18;
struct Object_140F6F1B0_19;
struct Object_140F6F1B0_20;
struct Object_140F6F1B0_21;
struct Object_140F6F1B0_22;
struct Object_140F6F1B0_23;
struct Object_140F6F1B0_3;
struct Object_140F6F1B0_25;
struct Object_140F6F1B0_3;
struct Object_140F6F1B0_3;
struct Object_140F6F1B0_3;
struct Object_140F6F1B0_29;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_140F6F1B0
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_140F6F1B0_1
{
    long long _unk0x00[18];
};
struct Object_140F6F1B0_2
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x1];
    unsigned char n15;                  // 0x15
};
struct alignas(8) Object_140F6F1B0_3
{
    long long _unk0x00[17];
};
struct Object_140F6F1B0_4
{
    long long _unk0x00[18];
};
struct Object_140F6F1B0_6
{
    long long _unk0x00[18];
};
struct Object_140F6F1B0_10
{
    long long _unk0x00[36];
};
struct Object_140F6F1B0_11
{
    long long _unk0x00[18];
};
struct Object_140F6F1B0_13
{
    long long _unk0x00[18];
};
struct Object_140F6F1B0_17
{
    long long _unk0x00[36];
};
struct Object_140F6F1B0_18
{
    char _unk0x00[0x178];
    void* p178;                         // 0x178
    char _unk0x180[0x108];
    unsigned char n288;                 // 0x288
};
struct Object_140F6F1B0_19
{
    long long _unk0x00[18];
};
struct Object_140F6F1B0_20
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_140F6F1B0_21
{
    int n00;                            // 0x00
};
struct Object_140F6F1B0_22
{
    long long _unk0x00[36];
};
struct Object_140F6F1B0_23
{
    long long _unk0x00[18];
};
struct Object_140F6F1B0_25
{
    long long _unk0x00[18];
};
struct Object_140F6F1B0_29
{
    long long _unk0x00[36];
};

bool sub_0000000140336690();   // 0x0000000140336690
void* sub_0000000140355A80(Object_140355A80*, Object_140355A80_3*, Object_140355A80_4*);   // 0x0000000140355A80
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140385CB0(Object_140385CB0*);   // 0x0000000140385CB0
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* sub_0000000140699530(void*);   // 0x0000000140699530
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void sub_0000000140F6EC80(void*);   // 0x0000000140F6EC80
void sub_0000000140F74DF0(void*);   // 0x0000000140F74DF0
void* sub_0000000140F7D1B0(void*);   // 0x0000000140F7D1B0
bool sub_0000000140FB3990(Object_140FB3990*);   // 0x0000000140FB3990
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
}
bool sub_000000014158EA50();   // 0x000000014158EA50
void* GetPanel(void*);   // 0x000000014158F760
void sub_000000014158F900();   // 0x000000014158F900
void sub_00000001415907E0(void*, void*, void*, void*, void*, unsigned char);   // 0x00000001415907E0
void OnMessage(Widget*, void*);   // 0x00000001415B04B0
bool sub_00000001415B5DE0(void*);   // 0x00000001415B5DE0
void sub_00000001415B5F80(D2UIWidgetStrc*);   // 0x00000001415B5F80
void sub_00000001415E7330(Object_1415E7330**);   // 0x00000001415E7330
void sub_0000000143C64C40();   // 0x0000000143C64C40

struct Ck_tLocal16 { long long v[(sizeof(Object_140F6F1B0_3)+7)/8]; };

struct Ck_tLocal17 { long long v[(sizeof(Object_140F6F1B0_3)+7)/8]; };

struct Ck_tLocal25 { long long v[(sizeof(Object_140F6F1B0_3)+7)/8]; };

struct alignas(16) A16_tLocal38 { Object_140F6F1B0_3 v; };

// 0x0000000140F6F1B0
void sub_0000000140F6F1B0(Object_140F6F1B0_18* pArg1, Object_140F6F1B0* pArg2)
{
    unsigned char nLocal1 = 0;
    Object_140F6F1B0_2* pLocal2 = (Object_140F6F1B0_2*)sub_0000000140699530(pArg2);
    void* pLocal3 = &pArg2->n88;
    Object_140F6F1B0_1 tLocal4;
    if (sub_00000001403670A0(pLocal3, sub_000000014035B680_Arg(&tLocal4, (void*)"ControllerActionBegin", (void*)21)) && !sub_000000014158EA50())
    {
        void* pLocal5 = GetPanel((void*)"CharacterSelectPanel");
        bool nLocal6 = pLocal5 && sub_00000001415B5DE0(pLocal5);
        void* pLocal7 = GetPanel((void*)"MainMenuButtonRibbon");
        bool nLocal8 = pLocal7 && sub_00000001415B5DE0(pLocal7);
        void* pLocal9 = sub_0000000140F7D1B0((void*)"MainMenuLinks");
        bool nLocal10 = pLocal9 && sub_0000000140FB3990((Object_140FB3990*)pLocal9);
        bool nLocal11 = pLocal9 && sub_00000001415B5DE0(pLocal9);
        if (sub_0000000140336690())
        {
            if (pLocal2->n10 == 2 && (nLocal8 || nLocal11))
            {
                Object_140F6F1B0_3 tLocal13;
                Object_140F6F1B0_4 tLocal12;
                tLocal13 = *(Object_140F6F1B0_3*)sub_000000014035B680_Arg(&tLocal12, (void*)"OpenPanel", (void*)9);
                Object_140F6F1B0_3 tLocal15;
                Object_140F6F1B0_6 tLocal14;
                tLocal15 = *(Object_140F6F1B0_3*)sub_000000014035B680_Arg(&tLocal14, (void*)"PanelManager", (void*)12);
                Ck_tLocal16 tLocal16;
                (*(Object_140F6F1B0_3*)&tLocal16) = tLocal13;
                Ck_tLocal17 tLocal17;
                (*(Object_140F6F1B0_3*)&tLocal17) = tLocal15;
                Object_140F6F1B0_10 tLocal19;
                void* pLocal18 = sub_0000000140355A80((Object_140355A80*)(&tLocal19), (Object_140355A80_3*)((Object_140F6F1B0_3*)&tLocal17), (Object_140355A80_4*)((Object_140F6F1B0_3*)&tLocal16));
                UISystem::Broadcast(sub_0000000140390D80(pLocal18, (void*)"CharacterSelectPanel"));
                sub_0000000140356B90((Object_140356B90*)(&tLocal19));
                pLocal5 = GetPanel((void*)"CharacterSelectPanel");
                if (pLocal5)
                {
                    sub_00000001415B5F80((D2UIWidgetStrc*)pLocal5);
                    sub_0000000140F6EC80(pArg1);
                }
                nLocal1 = 1;
            }
            else
            {
                if (pLocal2->n10 == 9 && (nLocal8 || nLocal11))
                {
                    Object_140F6F1B0_11 tLocal20;
                    Object_140F6F1B0_3 tLocal21;
                    tLocal21 = *(Object_140F6F1B0_3*)sub_000000014035B680_Arg(&tLocal20, (void*)"OpenPanel", (void*)9);
                    Object_140F6F1B0_13 tLocal22;
                    Object_140F6F1B0_3 tLocal23;
                    tLocal23 = *(Object_140F6F1B0_3*)sub_000000014035B680_Arg(&tLocal22, (void*)"PanelManager", (void*)12);
                    Object_140F6F1B0_3 tLocal24;
                    tLocal24 = tLocal21;
                    Ck_tLocal25 tLocal25;
                    (*(Object_140F6F1B0_3*)&tLocal25) = tLocal23;
                    Object_140F6F1B0_17 tLocal27;
                    void* pLocal26 = sub_0000000140355A80((Object_140355A80*)(&tLocal27), (Object_140355A80_3*)((Object_140F6F1B0_3*)&tLocal25), (Object_140355A80_4*)(&tLocal24));
                    UISystem::Broadcast(sub_0000000140390D80(pLocal26, (void*)"OnlinePlayModeModal"));
                    sub_0000000140356B90((Object_140356B90*)(&tLocal27));
                    nLocal1 = 1;
                }
                else
                {
                    if (pLocal2->n10 == 1 && (nLocal8 || nLocal11))
                    {
                        sub_0000000143C64C40();
                        pArg1->n288 = 0;
                    }
                    else
                    {
                        if (pLocal2->n10 == 6 || pLocal2->n10 == 21)
                        {
                            if (nLocal10 && nLocal8)
                            {
                                sub_00000001415B5F80((D2UIWidgetStrc*)pLocal9);
                            }
                            nLocal1 = 1;
                        }
                        else
                        {
                            if (pLocal2->n10 == 5 || pLocal2->n10 == 22)
                            {
                                if (nLocal10 && nLocal11)
                                {
                                    sub_00000001415B5F80((D2UIWidgetStrc*)pLocal7);
                                }
                                nLocal1 = 1;
                            }
                        }
                    }
                }
            }
        }
        else
        {
            if (pLocal5 && pLocal7)
            {
                if (pLocal2->n10 == 5)
                {
                    if (sub_00000001415B5DE0(pArg1))
                    {
                        sub_00000001415B5F80((D2UIWidgetStrc*)pLocal7);
                    }
                    else
                    {
                        if (nLocal6)
                        {
                            void* pLocal28 = sub_00000001406A2C30(pArg1, (void*)"SecondaryContextButton");
                            if (pLocal28 && sub_000000014038FF10((Object_14038FF10*)pLocal28))
                            {
                                sub_00000001415E7330((Object_1415E7330**)pLocal28);
                            }
                            else
                            {
                                if (pArg1->p178)
                                {
                                    sub_00000001415E7330((Object_1415E7330**)pArg1->p178);
                                }
                            }
                        }
                        else
                        {
                            if (nLocal10 && nLocal11)
                            {
                                sub_00000001415B5F80((D2UIWidgetStrc*)pLocal7);
                            }
                        }
                    }
                    nLocal1 = 1;
                }
                else
                {
                    if (pLocal2->n10 == 6)
                    {
                        if (sub_00000001415B5DE0(pArg1))
                        {
                            sub_00000001415B5F80((D2UIWidgetStrc*)pLocal5);
                        }
                        else
                        {
                            if (nLocal8 && pArg1->p178)
                            {
                                sub_00000001415E7330((Object_1415E7330**)pArg1->p178);
                            }
                            else
                            {
                                if (nLocal10 && nLocal11)
                                {
                                    sub_00000001415B5F80((D2UIWidgetStrc*)pArg1);
                                }
                            }
                        }
                        nLocal1 = 1;
                    }
                    else
                    {
                        if (pLocal2->n10 == 21)
                        {
                            if (nLocal10 && (nLocal8 || sub_00000001415B5DE0(pArg1)))
                            {
                                sub_00000001415B5F80((D2UIWidgetStrc*)pLocal9);
                            }
                            nLocal1 = 1;
                        }
                        else
                        {
                            if (pLocal2->n10 == 22)
                            {
                                if (nLocal10 && nLocal11)
                                {
                                    sub_00000001415B5F80((D2UIWidgetStrc*)pArg1);
                                }
                                nLocal1 = 1;
                            }
                        }
                    }
                }
            }
        }
        sub_0000000140F74DF0(pArg1);
    }
    else
    {
        void* pLocal29 = &pArg2->n88;
        Object_140F6F1B0_19 tLocal30;
        if (sub_00000001403670A0(pLocal29, sub_000000014035B680_Arg(&tLocal30, (void*)"KeyDown", (void*)7)) && !sub_000000014158EA50())
        {
            Object_140F6F1B0_21* pLocal31 = (Object_140F6F1B0_21*)(&((Object_140F6F1B0_20*)sub_0000000140699530(pArg2))->n10);
            if (pLocal31->n00 == 27 && !pLocal2->n15)
            {
                Object_140F6F1B0_22 tLocal32;
                sub_0000000140385CB0((Object_140385CB0*)(&tLocal32));
                Object_140F6F1B0_3 tLocal34;
                Object_140F6F1B0_23 tLocal33;
                tLocal34 = *(Object_140F6F1B0_3*)sub_000000014035B680_Arg(&tLocal33, (void*)"FrontEndNavigation", (void*)18);
                Object_140F6F1B0_25 tLocal35;
                Object_140F6F1B0_3 tLocal36;
                tLocal36 = *(Object_140F6F1B0_3*)sub_000000014035B680_Arg(&tLocal35, (void*)"ToExit", (void*)6);
                Object_140F6F1B0_3 tLocal37;
                tLocal37 = tLocal36;
                A16_tLocal38 tLocal38;
                tLocal38.v = tLocal34;
                Object_140F6F1B0_29 tLocal39;
                sub_0000000140355A80((Object_140355A80*)(&tLocal39), (Object_140355A80_3*)(&tLocal38.v), (Object_140355A80_4*)(&tLocal37));
                void* pLocal40 = StrGetStringByKey(Object_140384160((void*)"strNo"));
                void* pLocal41 = StrGetStringByKey(Object_140384160((void*)"strYes"));
                void* pLocal42 = StrGetStringByKey(Object_140384160((void*)"QuitGameConfirmation"));
                sub_00000001415907E0(pLocal42, pLocal41, pLocal40, &tLocal39, &tLocal32, 1);
                sub_0000000140356B90((Object_140356B90*)(&tLocal39));
                sub_0000000140356B90((Object_140356B90*)(&tLocal32));
                nLocal1 = 1;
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
