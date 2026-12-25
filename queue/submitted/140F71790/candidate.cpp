// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

enum class E8 : unsigned char {};
struct D2ButtonWidgetStrc;
struct Object_140355A80;
struct Object_140356B90;
struct Object_140384160;
struct Object_14038FF10;
struct Object_1406999D0;
struct Object_1406A3DF0;
struct Object_1415DAAE0;
struct Widget;
struct Object_140F71790;
struct Object_140F71790_1;
struct Object_140F71790_2;
struct Object_140F71790_3;
struct Object_140F71790_4;
struct Object_140F71790_5;
struct Object_140F71790_6;
struct Object_140F71790_7;
struct Object_140F71790_8;
struct Object_140F71790_9;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_140F71790
{
    char _unk0x00[0x178];
    void* p178;                         // 0x178
    void* p180;                         // 0x180
    char _unk0x188[0x104];
    unsigned char n28C;                 // 0x28C
    char _unk0x28D[0x7];
    unsigned char n294;                 // 0x294
};
struct Object_140F71790_1
{
    void* _unk0x00[2];
};
struct Object_140F71790_2
{
    void* _unk0x00[2];
};
struct Object_140F71790_3
{
    char _unk0x00[0x124];
    E8 n124;                            // 0x124
};
struct Object_140F71790_4
{
    char _unk0x00[0xB8];
    unsigned char nB8;                  // 0xB8
};
struct Object_140F71790_5
{
    void* _unk0x00[2];
};
struct Object_140F71790_6
{
    Object_140F71790_6() = default;
    Object_140F71790_6(int, int, int);
    long long _unk0x00[17];
};
struct Object_140F71790_7
{
    long long _unk0x00[36];
};
struct Object_140F71790_8
{
    void* _unk0x00[2];
};
struct Object_140F71790_9
{
    long long _unk0x00[36];
};
struct Interface_140F71790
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
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
};
struct Interface_140F71790_1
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
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
};

struct Object_1415B0AE0
{
    void sub_00000001415B0AE0(void**);   // 0x00000001415B0AE0
    void* _unk0x00[1];
};
extern int g_000000014A890FD4;   // 0x000000014A890FD4
bool sub_0000000140336690();   // 0x0000000140336690
void* sub_0000000140355A80(Object_140355A80*, Object_140F71790_6, Object_140F71790_6);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_140F71790_6 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
bool sub_0000000140388CA0(unsigned char);   // 0x0000000140388CA0
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
bool sub_00000001403F6700();   // 0x00000001403F6700
void sub_00000001406999D0(Object_1406999D0*, void*);   // 0x00000001406999D0
void* sub_00000001406A3DB0(void*);   // 0x00000001406A3DB0
void* sub_00000001406A3DF0(Object_1406A3DF0*, void*);   // 0x00000001406A3DF0
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void* sub_0000000140F53D60();   // 0x0000000140F53D60
bool sub_0000000140F6A8C0(int);   // 0x0000000140F6A8C0
void sub_0000000140F75A50(void*, unsigned char);   // 0x0000000140F75A50
void* sub_0000000140F7F000(void*);   // 0x0000000140F7F000
bool sub_000000014158FC90();   // 0x000000014158FC90
Widget* FindDescendant(Widget*, char const*);   // 0x00000001415B17F0
void sub_00000001415DAAE0(Object_1415DAAE0*);   // 0x00000001415DAAE0
void sub_00000001415DAB10(D2ButtonWidgetStrc*);   // 0x00000001415DAB10
bool sub_0000000143C64930();   // 0x0000000143C64930
// iblis: differs the result is used here

// 0x0000000140F71790
void sub_0000000140F71790(Object_140F71790* pArg1)
{
    bool nLocal1 = g_000000014A890FD4 == 1;
    unsigned char nLocal2 = (unsigned char)sub_0000000143C64930();
    bool nLocal3 = nLocal1 || nLocal2;
    bool nLocal4 = 1;
    if (pArg1->p178)
    {
        if (nLocal2)
        {
            if (!sub_000000014158FC90())
            {
                void* pLocal5 = pArg1->p178;
                Object_140F71790_1 tLocal6;
                from_c_str((Object_140384160*)(&tLocal6), StrGetStringByKey(Object_140384160((void*)"strbuttonjoingame")));
                sub_00000001406999D0((Object_1406999D0*)pLocal5, &tLocal6);
            }
        }
        else
        {
            void* pLocal7 = pArg1->p178;
            Object_140F71790_2 tLocal8;
            from_c_str((Object_140384160*)(&tLocal8), StrGetStringByKey(Object_140384160((void*)"PlayButton")));
            sub_00000001406999D0((Object_1406999D0*)pLocal7, &tLocal8);
        }
        if (!sub_0000000140336690())
        {
            void* pLocal9 = pArg1->p178;
            void* pLocal10 = nLocal3 ? (void*)(&pArg1->n28C) : (void*)(&pArg1->n294);
            ((Object_1415B0AE0*)pLocal9)->sub_00000001415B0AE0((void**)pLocal10);
        }
        int nLocal11 = nLocal1 ? 0 : 1;
        Object_140F71790_3* pLocal12 = (Object_140F71790_3*)sub_0000000140F53D60();
        nLocal4 = pLocal12 && pLocal12->n124 != E8() && !sub_0000000140F6A8C0(nLocal11);
        if (!nLocal1 && nLocal2)
        {
            nLocal4 = 0;
        }
        if (nLocal4 && pLocal12)
        {
            nLocal4 = sub_0000000140388CA0((unsigned char)pLocal12->n124) < sub_0000000140388CA0(3) || (pLocal12->n124 == (E8)3 && sub_00000001403F6700());
        }
        sub_0000000140F75A50(pArg1, (unsigned char)nLocal4);
        if (pArg1->p180)
        {
            Object_140F71790_4* pLocal13 = (Object_140F71790_4*)sub_00000001406A3DB0(pArg1->p178);
            pLocal13->nB8 = !sub_000000014038FF10((Object_14038FF10*)pArg1->p180) ? 1 : 0;
        }
    }
    if (pArg1->p180)
    {
        ((Interface_140F71790*)pArg1->p180)->vf9((unsigned char)nLocal3);
        ((Interface_140F71790*)pArg1->p180)->vf10((unsigned char)nLocal3);
        if (nLocal2)
        {
            if (!sub_000000014158FC90())
            {
                void* pLocal14 = pArg1->p180;
                Object_140F71790_5 tLocal15;
                from_c_str((Object_140384160*)(&tLocal15), StrGetStringByKey(Object_140384160((void*)"ControllerPromptCancelJoin")));
                sub_00000001406999D0((Object_1406999D0*)pLocal14, &tLocal15);
                void* pLocal16 = pArg1->p180;
                Object_140F71790_7 tLocal18;
                void* pLocal17 = sub_0000000140F7F000(sub_0000000140355A80((Object_140355A80*)(&tLocal18), sub_000000014035B680_Arg((void*)"MainMenuHD", (void*)10), sub_000000014035B680_Arg((void*)"CancelJoin", (void*)10)));
                sub_00000001406A3DF0((Object_1406A3DF0*)pLocal16, pLocal17);
                sub_0000000140356B90((Object_140356B90*)(&tLocal18));
            }
        }
        else
        {
            if (nLocal1)
            {
                void* pLocal19 = pArg1->p180;
                Object_140F71790_8 tLocal20;
                from_c_str((Object_140384160*)(&tLocal20), StrGetStringByKey(Object_140384160((void*)"LobbyButton")));
                sub_00000001406999D0((Object_1406999D0*)pLocal19, &tLocal20);
                void* pLocal21 = pArg1->p180;
                Object_140F71790_9 tLocal23;
                void* pLocal22 = sub_0000000140F7F000(sub_0000000140355A80((Object_140355A80*)(&tLocal23), sub_000000014035B680_Arg((void*)"FrontEndNavigation", (void*)18), sub_000000014035B680_Arg((void*)"ToLobby", (void*)7)));
                sub_00000001406A3DF0((Object_1406A3DF0*)pLocal21, pLocal22);
                sub_0000000140356B90((Object_140356B90*)(&tLocal23));
            }
        }
        if ((sub_0000000140F53D60() || nLocal2) && nLocal4)
        {
            sub_00000001415DAB10((D2ButtonWidgetStrc*)pArg1->p180);
        }
        else
        {
            sub_00000001415DAAE0((Object_1415DAAE0*)pArg1->p180);
        }
    }
    void* pLocal24 = FindDescendant((Widget*)pArg1, "Divider");
    if (pLocal24)
    {
        ((Interface_140F71790_1*)pLocal24)->vf9((unsigned char)nLocal3);
        ((Interface_140F71790_1*)pLocal24)->vf10((unsigned char)nLocal3);
    }
}
