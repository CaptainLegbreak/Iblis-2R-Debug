// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct D2ButtonWidgetStrc;
struct Object_140355A80;
struct Object_140356B90;
struct Object_140384160;
struct Object_1406999D0;
struct Object_1406A3DF0;
struct Object_14072C2D0;
struct Object_1415DAAE0;
struct Object_140F75A50;
struct Object_140F75A50_1;
struct Object_140F75A50_2;
struct Object_140F75A50_3;
struct Object_140F75A50_4;
struct Object_140F75A50_5;
struct Object_140F75A50_6;
struct Object_140F75A50_7;
struct Object_140F75A50_8;
struct Object_140F75A50_9;
struct Object_140F75A50_10;
struct Object_140F75A50_11;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_140F75A50
{
    char _unk0x00[0x178];
    void* p178;                         // 0x178
};
struct Object_140F75A50_1
{
    Object_140F75A50_1() = default;
    Object_140F75A50_1(int, int, int);
    long long _unk0x00[17];
};
struct Object_140F75A50_2
{
    Object_140F75A50_2(Object_140F75A50_1, Object_140F75A50_1);   // 0x0000000140355A80
    // iblis: differs a constructor
    long long _unk0x00[36];
};
struct Object_140F75A50_3
{
    void* _unk0x00[2];
};
struct Object_140F75A50_4
{
    void* _unk0x00[2];
};
struct Object_140F75A50_5
{
    Object_140F75A50_5(Object_140F75A50_1, Object_140F75A50_1);   // 0x0000000140355A80
    // iblis: differs a constructor
    long long _unk0x00[36];
};
struct Object_140F75A50_6
{
    void* _unk0x00[2];
};
struct Object_140F75A50_7
{
    long long _unk0x00[5];
};
struct Object_140F75A50_8
{
    char _unk0x00[0x122];
    unsigned short n122;                // 0x122
};
struct Object_140F75A50_9
{
    long long _unk0x00[5];
};
struct Object_140F75A50_10
{
    long long _unk0x00[20];
};
struct Object_140F75A50_11
{
    long long _unk0x00[5];
};

extern char g_0000000145D8CBEC[];   // 0x0000000145D8CBEC
extern int g_000000014A890FD4;   // 0x000000014A890FD4
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336690();   // 0x0000000140336690
void* sub_0000000140339760(void*);   // 0x0000000140339760
float DestroyRepeated(void*);   // 0x000000014033A5D0
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_140F75A50_1 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void sub_00000001406999D0(Object_1406999D0*, void*);   // 0x00000001406999D0
void* sub_00000001406A3090(void*);   // 0x00000001406A3090
void* sub_00000001406A3DF0(Object_1406A3DF0*, void*);   // 0x00000001406A3DF0
void* sub_000000014072C2D0(Object_14072C2D0*, void*);   // 0x000000014072C2D0
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void* sub_0000000140F51880();   // 0x0000000140F51880
void* sub_0000000140F53D60();   // 0x0000000140F53D60
void* sub_0000000140F6A800(int);   // 0x0000000140F6A800
bool sub_000000014158FC90();   // 0x000000014158FC90
void sub_00000001415DAAE0(Object_1415DAAE0*);   // 0x00000001415DAAE0
void sub_00000001415DAB10(D2ButtonWidgetStrc*);   // 0x00000001415DAB10
void* sub_0000000143C5C7C0();   // 0x0000000143C5C7C0
// iblis: differs the result is used here
bool sub_0000000143C64930();   // 0x0000000143C64930
// iblis: differs the result is used here

// 0x0000000140F75A50
void sub_0000000140F75A50(Object_140F75A50* pArg1, unsigned char nArg2)
{
    unsigned char nLocal1 = 0;
    if (pArg1->p178)
    {
        if (sub_0000000140336690())
        {
            if (nArg2)
            {
                Object_140F75A50_2 tLocal2{sub_000000014035B680_Arg((void*)"MainMenuHD", (void*)10), sub_000000014035B680_Arg((void*)"ConsolePlay", (void*)11)};
                void* pLocal3 = pArg1->p178;
                void* pLocal4 = sub_00000001406A3090(&tLocal2);
                sub_00000001406A3DF0((Object_1406A3DF0*)pLocal3, pLocal4);
                if (sub_0000000143C64930())
                {
                    void* pLocal5 = pArg1->p178;
                    Object_140F75A50_3 tLocal6;
                    from_c_str((Object_140384160*)(&tLocal6), StrGetStringByKey(Object_140384160((void*)"strbuttonjoingame")));
                    sub_00000001406999D0((Object_1406999D0*)pLocal5, &tLocal6);
                }
                else
                {
                    void* pLocal7 = pArg1->p178;
                    Object_140F75A50_4 tLocal8;
                    from_c_str((Object_140384160*)(&tLocal8), StrGetStringByKey(Object_140384160((void*)"PlayButton")));
                    sub_00000001406999D0((Object_1406999D0*)pLocal7, &tLocal8);
                }
                sub_0000000140356B90((Object_140356B90*)(&tLocal2));
            }
            else
            {
                Object_140F75A50_5 tLocal9{sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9)};
                sub_0000000140390D80(&tLocal9, (void*)"OnlinePlayModeModal");
                nLocal1 = 1;
                void* pLocal10 = pArg1->p178;
                void* pLocal11 = sub_00000001406A3090(&tLocal9);
                sub_00000001406A3DF0((Object_1406A3DF0*)pLocal10, pLocal11);
                void* pLocal12 = pArg1->p178;
                Object_140F75A50_6 tLocal13;
                from_c_str((Object_140384160*)(&tLocal13), StrGetStringByKey(Object_140384160((void*)"strLaunchCharSelectNew")));
                sub_00000001406999D0((Object_1406999D0*)pLocal12, &tLocal13);
                sub_0000000140356B90((Object_140356B90*)(&tLocal9));
            }
        }
        if (nLocal1)
        {
            nArg2 = 1;
            if (sub_0000000140336690() && ((!g_000000014A890FD4 && sub_0000000140F6A800(1) > (void*)30) || (g_000000014A890FD4 == 1 && sub_0000000140F51880() && sub_0000000140F6A800(0) >= sub_0000000140F51880())))
            {
                void* pLocal14 = pArg1->p178;
                unsigned char nLocal16;
                void* pLocal15 = Allocator_143E5C680(&nLocal16);
                void* pLocal17 = StrGetStringByKey(Object_140384160((void*)"StrConsoleCharacterLimitTooltip"));
                Object_140F75A50_7 tLocal18;
                String_143E5C680(&tLocal18, pLocal17, (unsigned long long)pLocal15);
                sub_000000014072C2D0((Object_14072C2D0*)pLocal14, &tLocal18);
                FreeBuffer(*(Buffer*)(&tLocal18));
                nArg2 = 0;
            }
        }
        if (nArg2)
        {
            unsigned char nLocal19 = 0;
            unsigned char nLocal20 = 0;
            Object_140F75A50_8* pLocal21 = (Object_140F75A50_8*)sub_0000000140F53D60();
            if (pLocal21)
            {
                nLocal19 = pLocal21->n122 & 4 ? true : false;
                nLocal20 = pLocal21->n122 & 8 ? true : false;
            }
            if ((!sub_0000000140336690() || sub_0000000143C64930()) && nLocal19 && nLocal20)
            {
                nArg2 = 0;
                void* pLocal22 = pArg1->p178;
                unsigned char nLocal24;
                void* pLocal23 = Allocator_143E5C680(&nLocal24);
                void* pLocal25 = StrGetStringByKey(Object_140384160((void*)"strgamefailillegaljoinA"));
                Object_140F75A50_9 tLocal26;
                String_143E5C680(&tLocal26, pLocal25, (unsigned long long)pLocal23);
                sub_000000014072C2D0((Object_14072C2D0*)pLocal22, &tLocal26);
                FreeBuffer(*(Buffer*)(&tLocal26));
            }
        }
        if (nArg2 && (g_000000014A890FD4 == 1 || g_000000014A890FD4 == 3))
        {
            void* pLocal27 = sub_0000000143C5C7C0();
            if (pLocal27 > (void*)0 && !sub_000000014158FC90())
            {
                nArg2 = 0;
                Object_140F75A50_10 tLocal28;
                sub_0000000140339760(&tLocal28);
                sub_00000001404109E0(&tLocal28, StrGetStringByKey(Object_140384160((void*)"SimpleTimeRemainingFormatTooltipString")), pLocal27);
                void* pLocal29 = pArg1->p178;
                sub_000000014072C2D0((Object_14072C2D0*)pLocal29, &tLocal28);
                DestroyRepeated(&tLocal28);
            }
        }
        if (nArg2)
        {
            void* pLocal30 = pArg1->p178;
            unsigned char nLocal32;
            Object_140F75A50_11 tLocal31;
            String_143E5C680(&tLocal31, g_0000000145D8CBEC, (unsigned long long)Allocator_143E5C680(&nLocal32));
            sub_000000014072C2D0((Object_14072C2D0*)pLocal30, &tLocal31);
            FreeBuffer(*(Buffer*)(&tLocal31));
            sub_00000001415DAB10((D2ButtonWidgetStrc*)pArg1->p178);
            return;
        }
        sub_00000001415DAAE0((Object_1415DAAE0*)pArg1->p178);
    }
}
