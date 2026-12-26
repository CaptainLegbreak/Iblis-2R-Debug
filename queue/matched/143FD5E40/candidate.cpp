// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct D2UIManagerStrc;
struct D2UIWidgetStrc;
struct Object_140356B90;
struct Object_140384160;
struct Object_140385CB0;
struct Object_140533650;
struct Object_140F536C0;
struct Object_140F82ED0;
struct Object_1415B16D0;
struct Object_143FD7130;
struct Object_143FD7490;
struct Object_143FD74E0;
struct Object_143FD85A0_6;
struct Widget;
struct Object_143FD5E40;
struct Object_143FD5E40_1;
struct Object_143FD5E40_2;
struct Object_143FD5E40_3;
struct Object_143FD5E40_4;
struct Object_143FD5E40_5;
struct Object_143FD5E40_6;
struct Object_143FD5E40_7;
struct Object_143FD5E40_8;
struct Object_143FD5E40_9;
struct Object_143FD5E40_8;
struct Object_143FD5E40_11;
struct Value_140355A80
{
    Value_140355A80(Object_143FD5E40, Object_143FD5E40);   // 0x0000000140355A80
    // iblis: differs a constructor
    ~Value_140355A80();   // 0x0000000140356B90
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[280];
};
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_143FD5E40
{
    void* _unk0x00[17];
};
struct Object_143FD5E40_1 : Object_143FD5E40
{
    char _more[8];
};
struct Object_143FD5E40_2
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_143FD5E40_3
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_143FD5E40_4
{
    long long _unk0x00[5];
};
struct Object_143FD5E40_6
{
    long long _unk0x00[5];
};
struct Object_143FD5E40_5
{
    char _unk0x00[0x168];
    Object_143FD5E40_6 a168[4];
    char _unk0x208[0x1C];
    int n224;                           // 0x224
    char _unk0x228[0x130];
    int n358;                           // 0x358
    unsigned char n35C;                 // 0x35C
    char _unk0x35D[0x698B];
    unsigned char n6CE8;                // 0x6CE8
};
struct Object_143FD5E40_7
{
    char _unk0x00[0xDF0];
    unsigned char aDF0[3];
    unsigned char nDF3;                 // 0xDF3
};
struct Object_143FD5E40_8
{
    void* _unk0x00[2];
};
struct Object_143FD5E40_9
{
    long long _unk0x00[3];
};
struct Object_143FD5E40_11
{
    long long _unk0x00[36];
};
struct Interface_143FD5E40
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(const Value_140355A80&);
};
struct Interface_143FD5E40_1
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
    virtual void vf10(unsigned char);
};

struct Value_140F54600
{
    ~Value_140F54600();   // 0x0000000140787B80
    void* _unk0x00[1];
};
extern unsigned char g_000000014AAE1D79;   // 0x000000014AAE1D79
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336690();   // 0x0000000140336690
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* c_str(void*);   // 0x000000014033DC20
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_143FD5E40_1 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140385CB0(Object_140385CB0*);   // 0x0000000140385CB0
void* sub_0000000140533650(Object_140533650*);   // 0x0000000140533650
void* sub_0000000140699530(void*);   // 0x0000000140699530
void* sub_0000000140699710(void*);   // 0x0000000140699710
unsigned char sub_0000000140906580(int);   // 0x0000000140906580
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void sub_0000000140F536C0(Object_140F536C0*);   // 0x0000000140F536C0
void* sub_0000000140F53AC0(void*);   // 0x0000000140F53AC0
void* sub_0000000140F53D60();   // 0x0000000140F53D60
void* sub_0000000140F82ED0(Object_140F82ED0*);   // 0x0000000140F82ED0
bool sub_000000014158EA50();   // 0x000000014158EA50
void sub_000000014158EC70();   // 0x000000014158EC70
void* GetPanel(void*);   // 0x000000014158F760
D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0
void sub_000000014158F900();   // 0x000000014158F900
void sub_0000000141590370(void*, void*, void*, unsigned char);   // 0x0000000141590370
void OnMessage(Widget*, void*);   // 0x00000001415B04B0
void* sub_00000001415B16D0(Object_1415B16D0*, void*);   // 0x00000001415B16D0
Widget* FindDescendant(Widget*, char const*);   // 0x00000001415B17F0
bool sub_00000001415B5DE0(void*);   // 0x00000001415B5DE0
void sub_00000001415B5F80(D2UIWidgetStrc*);   // 0x00000001415B5F80
bool sub_00000001419FC520(int);   // 0x00000001419FC520
int sub_0000000143C53830(void*);   // 0x0000000143C53830
void sub_0000000143C64C40();   // 0x0000000143C64C40
void sub_0000000143FD7130(Object_143FD7130*);   // 0x0000000143FD7130
void* sub_0000000143FD7490(Object_143FD7490*);   // 0x0000000143FD7490
void sub_0000000143FD74E0(Object_143FD74E0*);   // 0x0000000143FD74E0
void sub_0000000143FD7E00(Widget*);   // 0x0000000143FD7E00
void sub_0000000143FD8440(void*);   // 0x0000000143FD8440
void sub_0000000143FD85A0(Object_143FD85A0_6*);   // 0x0000000143FD85A0
void sub_0000000143FD88F0(void*);   // 0x0000000143FD88F0
void sub_0000000143FD8A50(void*);   // 0x0000000143FD8A50
void sub_0000000143FD8AA0(void*);   // 0x0000000143FD8AA0
void sub_0000000143FD90B0();   // 0x0000000143FD90B0
void sub_0000000144016F20();   // 0x0000000144016F20

// 0x0000000143FD5E40
void sub_0000000143FD5E40(Object_143FD5E40_5* pArg1, Object_143FD5E40_2* pArg2)
{
    unsigned char nLocal1 = 0;
    void* pLocal2 = pArg2;
    if (sub_00000001403670A0(pLocal2, (void*)&(const Object_143FD5E40_1&)sub_000000014035B680_Arg((void*)"InputMessage", (void*)12)) && !sub_000000014158EA50())
    {
        Object_143FD5E40_3* pLocal3 = (Object_143FD5E40_3*)sub_0000000140699530(pArg2);
        void* pLocal4 = &pArg2->n88;
        if (sub_00000001403670A0(pLocal4, (void*)&(const Object_143FD5E40_1&)sub_000000014035B680_Arg((void*)"KeyDown", (void*)7)) && pLocal3->n10 == 27)
        {
            ((Interface_143FD5E40*)pArg1)->vf4(Value_140355A80((const Object_143FD5E40&)sub_000000014035B680_Arg((void*)"Lobby", (void*)5), (const Object_143FD5E40&)sub_000000014035B680_Arg((void*)"Close", (void*)5)));
            nLocal1 = 1;
        }
        else
        {
            void* pLocal5 = &pArg2->n88;
            if (sub_00000001403670A0(pLocal5, (void*)&(const Object_143FD5E40_1&)sub_000000014035B680_Arg((void*)"ControllerActionBegin", (void*)21)) && !sub_000000014158EA50() && sub_00000001415B5DE0(pArg1) && !sub_0000000140336690())
            {
                switch (pLocal3->n10)
                {
                case 5:
                {
                    void* pLocal6 = GetPanel((void*)"LobbyChatPanel");
                    if (pLocal6)
                    {
                        sub_00000001415B5F80((D2UIWidgetStrc*)pLocal6);
                        nLocal1 = 1;
                    }
                    break;
                }
                case 21:
                {
                    void* pLocal7 = sub_0000000140533650((Object_140533650*)sub_000000014158F8B0());
                    if (pLocal7)
                    {
                        if (pLocal7 == FindDescendant((Widget*)pArg1, "ExitLobby"))
                        {
                                Object_143FD5E40_4 tLocal8;
                            D2Value1414FAA90Strc(&tLocal8, &pArg1->a168[pArg1->n224]);
                            void* pLocal9 = GetPanel(c_str(&tLocal8));
                            if (pLocal9)
                            {
                                sub_00000001415B5F80((D2UIWidgetStrc*)pLocal9);
                                nLocal1 = 1;
                            }
                            FreeBuffer(*(Buffer*)(&tLocal8));
                            break;
                        }
                            void* pLocal10;
                        if (pLocal7 == FindDescendant((Widget*)pArg1, "LargeLeftArrow") && (pLocal10 = GetPanel((void*)"LobbyChatPanel"), pLocal10))
                        {
                            sub_00000001415B5F80((D2UIWidgetStrc*)pLocal10);
                            nLocal1 = 1;
                        }
                    }
                }
                }
            }
            else
            {
                void* pLocal11 = &pArg2->n88;
                if (sub_00000001403670A0(pLocal11, (void*)&(const Object_143FD5E40_1&)sub_000000014035B680_Arg((void*)"RightMouseButtonDown", (void*)20)))
                {
                    sub_0000000143FD8AA0(pArg1);
                }
            }
        }
    }
    else
    {
        void* pLocal12 = pArg2;
        if (sub_00000001403670A0(pLocal12, (void*)&(const Object_143FD5E40_1&)sub_000000014035B680_Arg((void*)"Lobby", (void*)5)))
        {
            switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
            {
            case -3552552695210913020:
                sub_0000000143FD7130((Object_143FD7130*)pArg1);
                break;
            case 6810094627750038563:
                sub_0000000144016F20();
                sub_000000014158EC70();
                break;
            case 1001607809813750938:
                sub_0000000143FD74E0((Object_143FD74E0*)pArg1);
                break;
            case 9134864569242669126:
            {
                sub_0000000143FD85A0((Object_143FD85A0_6*)pArg1);
                void* pLocal13 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"MainFigurine");
                if (pLocal13)
                {
                    ((Interface_143FD5E40_1*)pLocal13)->vf10(!pArg1->n35C ? true : false);
                }
                break;
            }
            case 145932430775961467:
                sub_0000000143FD90B0();
                break;
            case 3545383744910050828:
                sub_0000000143C64C40();
                break;
            case -3670336828862299581:
            {
                Object_143FD5E40_7* pLocal14 = (Object_143FD5E40_7*)sub_0000000140F53D60();
                int nLocal15 = pLocal14->aDF0[(unsigned int)pLocal14->nDF3];
                unsigned char nLocal16 = sub_0000000140906580(nLocal15);
                if (sub_00000001419FC520(nLocal16))
                {
                        Object_143FD5E40_8 tLocal18;
                        Object_143FD5E40_9 tLocal17;
                    tLocal18 = *(Object_143FD5E40_8*)sub_0000000140F82ED0((Object_140F82ED0*)sub_0000000140F53AC0(&tLocal17));
                    sub_0000000140F536C0((Object_140F536C0*)(&tLocal18));
                    ((Value_140F54600*)(&tLocal17))->Value_140F54600::~Value_140F54600();
                }
                else
                {
                        Object_143FD5E40_11 tLocal19;
                    sub_0000000140385CB0((Object_140385CB0*)(&tLocal19));
                    void* pLocal20 = StrGetStringByKey(Object_140384160((void*)"strOk"));
                    void* pLocal21 = StrGetStringByKey(Object_140384160((void*)"DataNotDownloaded"));
                    sub_0000000141590370(pLocal21, pLocal20, &tLocal19, 0);
                    sub_0000000140356B90((Object_140356B90*)(&tLocal19));
                }
                break;
            }
            case -6736095749828121952:
                sub_0000000143FD8A50(pArg1);
                break;
            case 6703494639944476432:
                pArg1->n358 = 0;
                break;
            case 6168775441583043691:
                --pArg1->n358;
                break;
            case -5935451692706482093:
                ++pArg1->n358;
                break;
            case 1931078378139322264:
            {
                int nLocal22 = sub_0000000143C53830(&pArg1->n6CE8);
                if (g_000000014AAE1D79)
                {
                    nLocal22 = nLocal22 < 6 ? 50 : nLocal22;
                }
                pArg1->n358 = nLocal22;
            }
            }
        }
        else
        {
            void* pLocal23 = pArg2;
            void* pLocal25;
            void* pLocal24;
            if (sub_00000001403670A0(pLocal23, (void*)&(const Object_143FD5E40_1&)sub_000000014035B680_Arg((void*)"SystemMessage", (void*)13)) && ((pLocal24 = &pArg2->n88, sub_00000001403670A0(pLocal24, (void*)&(const Object_143FD5E40_1&)sub_000000014035B680_Arg((void*)"ResolutionChanged", (void*)17))) || (pLocal25 = &pArg2->n88, sub_00000001403670A0(pLocal25, (void*)&(const Object_143FD5E40_1&)sub_000000014035B680_Arg((void*)"SwapChainUpdated", (void*)16)))))
            {
                sub_0000000143FD7E00((Widget*)pArg1);
                sub_0000000143FD8440(pArg1);
            }
            else
            {
                void* pLocal26 = pArg2;
                void* pLocal27;
                if (sub_00000001403670A0(pLocal26, (void*)&(const Object_143FD5E40_1&)sub_000000014035B680_Arg((void*)"TutorialTip", (void*)11)) && (pLocal27 = &pArg2->n88, sub_00000001403670A0(pLocal27, (void*)&(const Object_143FD5E40_1&)sub_000000014035B680_Arg((void*)"NextTooltip", (void*)11))))
                {
                    sub_0000000143FD88F0(pArg1);
                }
                else
                {
                    void* pLocal28 = pArg2;
                    void* pLocal29;
                    if (sub_00000001403670A0(pLocal28, (void*)&(const Object_143FD5E40_1&)sub_000000014035B680_Arg((void*)"ChatChannelsMessage", (void*)19)) && (pLocal29 = &pArg2->n88, sub_00000001403670A0(pLocal29, (void*)&(const Object_143FD5E40_1&)sub_000000014035B680_Arg((void*)"ChannelChanged", (void*)14))))
                    {
                        sub_0000000143FD7490((Object_143FD7490*)pArg1);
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
