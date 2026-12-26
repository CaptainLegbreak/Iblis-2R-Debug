// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_140355A80;
struct Object_140356B90;
struct Object_140384160;
struct Object_140385CB0;
struct Object_14041E750;
struct Object_14074C0B0;
struct Object_140F810B0;
struct Object_140F82270;
struct Object_140FB90C0;
struct Object_140FB9800;
struct Object_140FBC3F0;
struct Object_140FBD170;
struct Object_140FBDF20;
struct Object_14158E890_2;
struct Widget;
struct Object_140FBA7C0;
struct Object_140FBA7C0_1;
struct Object_140FBA7C0_2;
struct Object_140FBA7C0_3;
struct Object_140FBA7C0_4;
struct Object_140FBA7C0_5;
struct Object_140FBA7C0_6;
struct Object_140FBA7C0_7;
struct Object_140FBA7C0_8;
struct Object_140FBA7C0_9;
struct Object_140FBA7C0_10;
struct Object_140FBA7C0_11;
struct Object_140FBA7C0_12;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_140FBA7C0
{
    void* _unk0x00[17];
};
struct Object_140FBA7C0_1 : Object_140FBA7C0
{
    char _more[8];
};
struct Object_140FBA7C0_2
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_140FBA7C0_3
{
    char _unk0x00[0x358];
    unsigned char n358;                 // 0x358
    char _unk0x359[0x7];
    unsigned char n360;                 // 0x360
    char _unk0x361[0x27];
    int n388;                           // 0x388
    int n38C;                           // 0x38C
    unsigned char n390;                 // 0x390
    char _unk0x391[0x97];
    void* p428;                         // 0x428
    void* p430;                         // 0x430
    void* p438;                         // 0x438
    void* p440;                         // 0x440
    void* p448;                         // 0x448
    char _unk0x450[0x4C];
    unsigned char n49C;                 // 0x49C
};
struct Object_140FBA7C0_4
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
#pragma pack(push, 1)
struct Object_140FBA7C0_5
{
    char _unk0x00[0x39];
    int n39;                            // 0x39
};
#pragma pack(pop)
struct Object_140FBA7C0_6
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x110];
    unsigned char n120;                 // 0x120
    unsigned char n121;                 // 0x121
    char _unk0x122[0xCCE];
    unsigned char aDF0[3];
    unsigned char nDF3;                 // 0xDF3
};
struct Object_140FBA7C0_7
{
    char _unk0x00[0x101];
    unsigned char n101;                 // 0x101
    unsigned char n102;                 // 0x102
    unsigned char n103;                 // 0x103
    char _unk0x104[0x3C];
};
struct Object_140FBA7C0_8
{
    void* _unk0x00[3];
};
struct Object_140FBA7C0_9
{
    long long _unk0x00[36];
};
struct Object_140FBA7C0_10
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_140FBA7C0_11
{
    char _unk0x00[0x122];
    unsigned short n122;                // 0x122
    unsigned char n124;                 // 0x124
};
struct Object_140FBA7C0_12
{
    int n00;                            // 0x00
};

struct Object_140F86460
{
    void* sub_0000000140F86460();   // 0x0000000140F86460
    void* _unk0x00[1];
};
extern char g_0000000145D9E24C[];   // 0x0000000145D9E24C
extern char g_0000000145D9E25F[];   // 0x0000000145D9E25F
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140355A80(Object_140355A80*, Object_140FBA7C0, Object_140FBA7C0);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_140FBA7C0_1 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140385CB0(Object_140385CB0*);   // 0x0000000140385CB0
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
bool sub_000000014040F370(void*);   // 0x000000014040F370
int sub_000000014041E750(Object_14041E750*);   // 0x000000014041E750
bool sub_0000000140481490();   // 0x0000000140481490
void* sub_00000001404C5B80(void*);   // 0x00000001404C5B80
void* sub_0000000140699530(void*);   // 0x0000000140699530
void* sub_0000000140699950(void*);   // 0x0000000140699950
bool sub_000000014074C0B0(Object_14074C0B0*);   // 0x000000014074C0B0
void* sub_00000001408F4AF0(void*);   // 0x00000001408F4AF0
unsigned char sub_0000000140906580(int);   // 0x0000000140906580
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void* sub_0000000140F53D60();   // 0x0000000140F53D60
void* sub_0000000140F810B0(Object_140F810B0*, void*, unsigned char, void*, void*, void*, int);   // 0x0000000140F810B0
void sub_0000000140F82270(Object_140F82270*);   // 0x0000000140F82270
void sub_0000000140FB90C0(Object_140FB90C0*);   // 0x0000000140FB90C0
void sub_0000000140FB9800(Object_140FB9800*);   // 0x0000000140FB9800
void sub_0000000140FBC3F0(Object_140FBC3F0*, int);   // 0x0000000140FBC3F0
void sub_0000000140FBC990(void*, int);   // 0x0000000140FBC990
void* sub_0000000140FBD170(Object_140FBD170*, int);   // 0x0000000140FBD170
void sub_0000000140FBD970(void*, void*);   // 0x0000000140FBD970
void sub_0000000140FBDAD0(void*, void*);   // 0x0000000140FBDAD0
void sub_0000000140FBDF20(Object_140FBDF20*, unsigned char);   // 0x0000000140FBDF20
void sub_0000000140FBFBF0(void*, void*);   // 0x0000000140FBFBF0
void* sub_0000000140FC1010(void*, void*, void*, void*);   // 0x0000000140FC1010
namespace UISystem { 
void Broadcast(Object_14158E890_2*);   // 0x000000014158E890
}
bool sub_000000014158EA50();   // 0x000000014158EA50
void sub_000000014158F900();   // 0x000000014158F900
void sub_000000014158FD60(void*);   // 0x000000014158FD60
void sub_0000000141590370(void*, void*, void*, unsigned char);   // 0x0000000141590370
void OnMessage(Widget*, void*);   // 0x00000001415B04B0
void* sub_00000001415B20E0(void*);   // 0x00000001415B20E0
bool sub_00000001419FC520(int);   // 0x00000001419FC520
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0
void sub_0000000143C5C7F0(void*);   // 0x0000000143C5C7F0
unsigned char sub_0000000143C5DCC0(unsigned short, int, unsigned char);   // 0x0000000143C5DCC0
void* sub_0000000143EC2570();   // 0x0000000143EC2570

// 0x0000000140FBA7C0
void sub_0000000140FBA7C0(Object_140FBA7C0_3* pArg1, Object_140FBA7C0_2* pArg2)
{
    unsigned char nLocal1 = 0;
    void* pLocal2 = pArg2;
    if (sub_00000001403670A0(pLocal2, (void*)&(const Object_140FBA7C0_1&)sub_000000014035B680_Arg((void*)"InputMessage", (void*)12)))
    {
        void* pLocal3 = &pArg2->n88;
        if (sub_00000001403670A0(pLocal3, (void*)&(const Object_140FBA7C0_1&)sub_000000014035B680_Arg((void*)"ControllerActionBegin", (void*)21)) && !sub_000000014158EA50() && !pArg1->n49C)
        {
            Object_140FBA7C0_4* pLocal4 = (Object_140FBA7C0_4*)sub_0000000140699530(pArg2);
            switch (pLocal4->n10)
            {
            case 23:
            {
                sub_0000000140FB9800((Object_140FB9800*)pArg1);
                nLocal1 = 1;
                break;
            }
            case 2:
            {
                    Object_140FBA7C0_6* pLocal5;
                if (pArg1->n358 && !pArg1->n388 && pArg1->p438 && pArg1->p448 && pArg1->p430 && sub_000000014040F370(pArg1->p430) && pArg1->p440 && !sub_00000001403975D0(sub_00000001408F4AF0(pArg1->p440)) && (((Object_140FBA7C0_5*)GetGlobalInitParams())->n39 = 2, pLocal5 = (Object_140FBA7C0_6*)sub_0000000140F53D60(), pLocal5))
                {
                    sub_00000001415B20E0(&pArg1->n360);
                    int nLocal6 = pLocal5->aDF0[(unsigned int)pLocal5->nDF3];
                    unsigned char nLocal7 = sub_0000000140906580(nLocal6);
                    if (sub_00000001419FC520(nLocal7))
                    {
                        int nLocal8 = pLocal5->n121;
                        void* pLocal9 = c_str(sub_00000001408F4AF0(pArg1->p448));
                        void* pLocal10 = c_str(sub_00000001408F4AF0(pArg1->p440));
                        unsigned char nLocal11 = pLocal5->n120;
                        void* pLocal12 = pLocal5->p08;
                            Object_140FBA7C0_7 tLocal13;
                        sub_0000000140F810B0((Object_140F810B0*)(&tLocal13), pLocal12, nLocal11, pLocal10, pLocal9, g_0000000145D9E24C, nLocal8);
                        tLocal13.n101 = 1;
                        tLocal13.n102 = sub_000000014041E750((Object_14041E750*)sub_0000000143EC2570()) ? true : false;
                        tLocal13.n103 = (unsigned char)sub_00000001403975D0(sub_00000001408F4AF0(pArg1->p448));
                        void* pLocal14 = pArg1;
                        void* pLocal15 = (void*)sub_0000000140FBDAD0;
                            Object_140FBA7C0_8 tLocal16;
                        sub_0000000140FBFBF0((char*)&tLocal13 + 24, sub_0000000140FC1010(&tLocal16, &pLocal15, &pLocal14, g_0000000145D9E25F));
                        sub_0000000143C5C7F0(&tLocal13);
                        sub_000000014158FD60(StrGetStringByKey(Object_140384160((void*)"JoiningGame")));
                        pArg1->n49C = 1;
                        sub_0000000140F82270((Object_140F82270*)(&tLocal13));
                    }
                    else
                    {
                            Object_140FBA7C0_9 tLocal17;
                        sub_0000000140385CB0((Object_140385CB0*)(&tLocal17));
                        void* pLocal18 = StrGetStringByKey(Object_140384160((void*)"strOk"));
                        void* pLocal19 = StrGetStringByKey(Object_140384160((void*)"DataNotDownloaded"));
                        sub_0000000141590370(pLocal19, pLocal18, &tLocal17, 0);
                        sub_0000000140356B90((Object_140356B90*)(&tLocal17));
                    }
                }
                break;
            }
            case 1:
            {
                sub_0000000140FB90C0((Object_140FB90C0*)pArg1);
                nLocal1 = 1;
            }
            }
        }
        else
        {
            void* pLocal20 = &pArg2->n88;
            if (sub_00000001403670A0(pLocal20, (void*)&(const Object_140FBA7C0_1&)sub_000000014035B680_Arg((void*)"KeyDown", (void*)7)) && !sub_000000014158EA50() && !pArg1->n49C)
            {
                Object_140FBA7C0_10* pLocal21 = (Object_140FBA7C0_10*)sub_0000000140699530(pArg2);
                switch (pLocal21->n10)
                {
                case 27:
                {
                    sub_0000000140FB9800((Object_140FB9800*)pArg1);
                    nLocal1 = 1;
                    break;
                }
                case 13:
                    sub_0000000140FB90C0((Object_140FB90C0*)pArg1);
                }
            }
            else
            {
                void* pLocal22 = &pArg2->n88;
                void* pLocal23;
                if (sub_00000001403670A0(pLocal22, (void*)&(const Object_140FBA7C0_1&)sub_000000014035B680_Arg((void*)"LeftMouseButtonDown", (void*)19)) || ((pLocal23 = &pArg2->n88, sub_00000001403670A0(pLocal23, (void*)&(const Object_140FBA7C0_1&)sub_000000014035B680_Arg((void*)"LeftMouseButtonUp", (void*)17))) && !sub_000000014158EA50()))
                {
                    OnMessage((Widget*)pArg1, pArg2);
                    nLocal1 = 1;
                }
            }
        }
    }
    else
    {
        void* pLocal24 = pArg2;
        if (sub_00000001403670A0(pLocal24, (void*)&(const Object_140FBA7C0_1&)sub_000000014035B680_Arg((void*)"GameFinder", (void*)10)))
        {
            void* pLocal25 = &pArg2->n88;
            if (sub_00000001403670A0(pLocal25, (void*)&(const Object_140FBA7C0_1&)sub_000000014035B680_Arg((void*)"SelectDifficulty", (void*)16)))
            {
                Object_140FBA7C0_11* pLocal26 = (Object_140FBA7C0_11*)sub_0000000140F53D60();
                bool nLocal27 = pLocal26 && sub_0000000143C5DCC0(pLocal26->n122, pArg1->n38C, pLocal26->n124);
                sub_0000000140FBC3F0((Object_140FBC3F0*)pArg1, sub_0000000143A6B4B0((char const*)((Object_140F86460*)pArg2)->sub_0000000140F86460()));
                bool nLocal28 = pLocal26 && sub_0000000143C5DCC0(pLocal26->n122, pArg1->n38C, pLocal26->n124);
                if (pArg1->p428 && nLocal27 != nLocal28)
                {
                    if (nLocal28)
                    {
                        sub_0000000140FBDF20((Object_140FBDF20*)pArg1, pArg1->n390);
                    }
                    else
                    {
                        pArg1->n390 = (unsigned char)sub_000000014074C0B0((Object_14074C0B0*)pArg1->p428);
                        sub_0000000140FBDF20((Object_140FBDF20*)pArg1, 0);
                    }
                }
            }
            else
            {
                void* pLocal29 = &pArg2->n88;
                if (sub_00000001403670A0(pLocal29, (void*)&(const Object_140FBA7C0_1&)sub_000000014035B680_Arg((void*)"SelectAct", (void*)9)))
                {
                    sub_0000000140FBD170((Object_140FBD170*)pArg1, sub_0000000143A6B4B0((char const*)((Object_140F86460*)pArg2)->sub_0000000140F86460()));
                }
                else
                {
                    void* pLocal30 = &pArg2->n88;
                    if (sub_00000001403670A0(pLocal30, (void*)&(const Object_140FBA7C0_1&)sub_000000014035B680_Arg((void*)"SelectQuest", (void*)11)))
                    {
                        sub_0000000140FBC990(pArg1, ((Object_140FBA7C0_12*)sub_00000001404C5B80(pArg2))->n00);
                    }
                }
            }
        }
        else
        {
            void* pLocal31 = pArg2;
            if (sub_00000001403670A0(pLocal31, (void*)&(const Object_140FBA7C0_1&)sub_000000014035B680_Arg((void*)"CreateGame", (void*)10)))
            {
                void* pLocal32 = &pArg2->n88;
                if (sub_00000001403670A0(pLocal32, (void*)&(const Object_140FBA7C0_1&)sub_000000014035B680_Arg((void*)"CreateHandheldGame", (void*)18)))
                {
                    sub_0000000140FB90C0((Object_140FB90C0*)pArg1);
                }
            }
            else
            {
                void* pLocal33 = &pArg2->n88;
                if (sub_00000001403670A0(pLocal33, (void*)&(const Object_140FBA7C0_1&)sub_000000014035B680_Arg((void*)"InputMethodChanged", (void*)18)))
                {
                    if (sub_0000000140481490())
                    {
                        char aLocal35[288];
                        void* pLocal34 = sub_0000000140355A80((Object_140355A80*)aLocal35, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
                        void* pLocal36 = sub_0000000140699950(pArg1);
                        UISystem::Broadcast((Object_14158E890_2*)sub_0000000140390D80(pLocal34, pLocal36));
                        sub_0000000140356B90((Object_140356B90*)aLocal35);
                    }
                }
                else
                {
                    void* pLocal37 = pArg2;
                    if (sub_00000001403670A0(pLocal37, (void*)&(const Object_140FBA7C0_1&)sub_000000014035B680_Arg((void*)"SystemMessage", (void*)13)))
                    {
                        sub_0000000140FBD970(pArg1, pArg2);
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
