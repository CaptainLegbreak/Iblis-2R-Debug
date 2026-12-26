// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct D2UIWidgetStrc;
struct Object_140356B90;
struct Object_140384160;
struct Object_140385CB0;
struct Object_14041E750;
struct Object_140F810B0;
struct Object_140F82270;
struct Object_1415B5F10;
struct Object_1415E7330;
struct Object_1416009B0;
struct Object_14169F8A0;
struct Object_14401F7B0_4;
struct Object_14401F9E0;
struct Object_14401FCF0;
struct Object_14401FFF0;
struct Object_1440202C0;
struct Object_144020390;
struct Object_1440253D0;
struct Registry_1409A3300;
struct Widget;
struct Object_14401D940;
struct Object_14401D940_1;
struct Object_14401D940_2;
struct Object_14401D940_3;
struct Object_14401D940_4;
struct Object_14401D940_5;
struct Object_14401D940_6;
struct Object_14401D940_7;
struct Object_14401D940_8;
struct Object_14401D940_9;
struct Object_14401D940_10;
struct Object_14401D940_11;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_14401D940
{
    void* _unk0x00[18];
};
struct Object_14401D940_1
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_14401D940_2
{
    char _unk0x00[0x168];
    void* p168;                         // 0x168
    char _unk0x170[0x20];
    void* p190;                         // 0x190
    void* p198;                         // 0x198
    void* p1A0;                         // 0x1A0
    void* p1A8;                         // 0x1A8
    char _unk0x1B0[0x80];
    void* p230;                         // 0x230
    char _unk0x238[0xF9];
    unsigned char n331;                 // 0x331
};
#pragma pack(push, 1)
struct Object_14401D940_3
{
    char _unk0x00[0x39];
    int n39;                            // 0x39
};
#pragma pack(pop)
struct Object_14401D940_4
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
struct Object_14401D940_5
{
    void* _unk0x00[4];
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    void* _unk0x28[31];
    unsigned char _unk0x120;
    unsigned char n121;                 // 0x121
    unsigned char n122;                 // 0x122
    bool n123;                          // 0x123
    int _unk0x124;
    void* _unk0x128[7];
};
struct Object_14401D940_6
{
    void* _unk0x00[36];
};
struct Object_14401D940_7
{
    void* _unk0x00[18];
};
struct Object_14401D940_8
{
    void* _unk0x00[18];
};
struct Object_14401D940_9
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_14401D940_10
{
    void* _unk0x00[18];
};
struct Object_14401D940_11
{
    void* _unk0x00[18];
};

extern char g_00000001489EACB9[];   // 0x00000001489EACB9
extern char g_00000001489EACEB[];   // 0x00000001489EACEB
extern char g_000000014B84DB68[];   // 0x000000014B84DB68
extern char g_000000014B84DC00[];   // 0x000000014B84DC00
extern char g_000000014B84DC30[];   // 0x000000014B84DC30
extern char g_000000014B84DC38[];   // 0x000000014B84DC38
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
bool sub_0000000140336690();   // 0x0000000140336690
bool sub_0000000140336790();   // 0x0000000140336790
void* c_str(void*);   // 0x000000014033DC20
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140385CB0(Object_140385CB0*);   // 0x0000000140385CB0
int sub_000000014041E750(Object_14041E750*);   // 0x000000014041E750
void sub_00000001404853B0(Registry_1409A3300*, void*);   // 0x00000001404853B0
void* sub_0000000140699530(void*);   // 0x0000000140699530
void* sub_0000000140699710(void*);   // 0x0000000140699710
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
void sub_00000001406B5C60(void*, void*);   // 0x00000001406B5C60
void* sub_00000001408F4AF0(void*);   // 0x00000001408F4AF0
unsigned char sub_0000000140906580(int);   // 0x0000000140906580
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void* sub_0000000140F53D60();   // 0x0000000140F53D60
void* sub_0000000140F810B0(Object_140F810B0*, void*, unsigned char, void*, void*, void*, int);   // 0x0000000140F810B0
void sub_0000000140F82270(Object_140F82270*);   // 0x0000000140F82270
bool sub_000000014158EA50();   // 0x000000014158EA50
void* GetPanel(void*);   // 0x000000014158F760
void sub_000000014158F900();   // 0x000000014158F900
void sub_000000014158FD60(void*);   // 0x000000014158FD60
void sub_0000000141590370(void*, void*, void*, unsigned char);   // 0x0000000141590370
void OnMessage(Widget*, void*);   // 0x00000001415B04B0
bool sub_00000001415B5DE0(void*);   // 0x00000001415B5DE0
void sub_00000001415B5F10(Object_1415B5F10*, void*);   // 0x00000001415B5F10
bool sub_00000001415E72B0(void*);   // 0x00000001415E72B0
bool sub_00000001415E72F0(D2UIWidgetStrc*);   // 0x00000001415E72F0
void sub_00000001415E7330(Object_1415E7330**);   // 0x00000001415E7330
void sub_00000001415E7380(void*);   // 0x00000001415E7380
void sub_00000001416009B0(Object_1416009B0*);   // 0x00000001416009B0
void sub_0000000141600C40(void*, unsigned char);   // 0x0000000141600C40
bool sub_0000000141600DF0(void*);   // 0x0000000141600DF0
void* sub_0000000141600E50(void*);   // 0x0000000141600E50
void sub_00000001416039B0(void*, unsigned char);   // 0x00000001416039B0
int sub_000000014169F8A0(Object_14169F8A0*);   // 0x000000014169F8A0
bool sub_00000001419FC520(int);   // 0x00000001419FC520
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143C5C7F0(void*);   // 0x0000000143C5C7F0
void* sub_0000000143EC2570();   // 0x0000000143EC2570
void* sub_0000000143FE64E0(void*, void*);   // 0x0000000143FE64E0
void sub_000000014401F7B0(Object_14401F7B0_4*);   // 0x000000014401F7B0
void sub_000000014401F920(void*, void*);   // 0x000000014401F920
void sub_000000014401F9E0(Object_14401F9E0*);   // 0x000000014401F9E0
void sub_000000014401FCF0(Object_14401FCF0*);   // 0x000000014401FCF0
bool sub_000000014401FFF0(Object_14401FFF0*, char*, void*);   // 0x000000014401FFF0
void sub_00000001440202C0(Object_1440202C0*, int, unsigned char);   // 0x00000001440202C0
void sub_0000000144020390(Object_144020390*, int, unsigned char);   // 0x0000000144020390
int sub_0000000144021240(int);   // 0x0000000144021240
void sub_0000000144022B70(void*, void*);   // 0x0000000144022B70
void* sub_0000000144023840(void*, void*, void*, void*);   // 0x0000000144023840
int sub_0000000144023C30(void*, void*);   // 0x0000000144023C30
int sub_00000001440253D0(Object_1440253D0*);   // 0x00000001440253D0

// 0x000000014401D940
void sub_000000014401D940(Object_14401D940_2* pArg1, Object_14401D940_1* pArg2)
{
    void* pLocal1 = pArg2;
    Object_14401D940 tLocal2;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680_Arg(&tLocal2, (void*)"JoinGame", (void*)8)))
    {
        switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
        {
        case -6763924782309466903:
            sub_000000014401F9E0((Object_14401F9E0*)pArg1);
            break;
        case 8237077725174652019:
        {
                char aLocal3[64];
            if (sub_000000014401FFF0((Object_14401FFF0*)pArg1, (char*)aLocal3, (void*)61))
            {
                    unsigned char aLocal4[64];
                if (pArg1->p198)
                {
                    sub_00000001404853B0((Registry_1409A3300*)aLocal4, c_str(sub_00000001408F4AF0(pArg1->p198)));
                }
                ((Object_14401D940_3*)GetGlobalInitParams())->n39 = 2;
                Object_14401D940_4* pLocal5 = (Object_14401D940_4*)sub_0000000140F53D60();
                if (pLocal5)
                {
                    int nLocal6 = pLocal5->aDF0[(unsigned int)pLocal5->nDF3];
                    unsigned char nLocal7 = sub_0000000140906580(nLocal6);
                    if (sub_00000001419FC520(nLocal7))
                    {
                            Object_14401D940_5 tLocal8;
                        sub_0000000140F810B0((Object_140F810B0*)(&tLocal8.n20), pLocal5->p08, pLocal5->n120, aLocal3, aLocal4, g_00000001489EACB9, pLocal5->n121);
                        tLocal8.n121 = 1;
                        tLocal8.n122 = sub_000000014041E750((Object_14041E750*)sub_0000000143EC2570()) ? true : false;
                        tLocal8.n123 = !(char)aLocal4[0];
                        void* pLocal9 = pArg1;
                        void* pLocal10 = (void*)sub_000000014401F920;
                        sub_0000000144022B70((char*)&tLocal8 + 56, sub_0000000144023840(&tLocal8, &pLocal10, &pLocal9, g_00000001489EACEB));
                        sub_0000000143C5C7F0(&tLocal8.n20);
                        sub_000000014158FD60(StrGetStringByKey(Object_140384160((void*)"JoiningGame")));
                        pArg1->n331 = 1;
                        sub_0000000140F82270((Object_140F82270*)(&tLocal8.n20));
                    }
                    else
                    {
                            Object_14401D940_6 tLocal11;
                        sub_0000000140385CB0((Object_140385CB0*)(&tLocal11));
                        void* pLocal12 = StrGetStringByKey(Object_140384160((void*)"strOk"));
                        void* pLocal13 = StrGetStringByKey(Object_140384160((void*)"DataNotDownloaded"));
                        sub_0000000141590370(pLocal13, pLocal12, &tLocal11, 0);
                        sub_0000000140356B90((Object_140356B90*)(&tLocal11));
                    }
                }
                else
                {
                    LogWrite("\"JoinGamePanel\"", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\JoinGamePanel.cpp", 346, "JoinGame Failed -- No character was selected.");
                }
            }
            break;
        }
        case 1216448055394035027:
        {
            if (sub_0000000140336790() && pArg1->p168 && sub_0000000141600E50(pArg1->p168))
            {
                void* pLocal14 = pArg1->p168;
                sub_0000000141600C40(pLocal14, 1);
                if (pArg1->p190)
                {
                    void* pLocal15 = pArg1->p190;
                    sub_00000001416039B0(pLocal15, 1);
                }
                if (pArg1->p198)
                {
                    void* pLocal16 = pArg1->p198;
                    sub_00000001416039B0(pLocal16, 1);
                }
            }
            break;
        }
        case -322146291299295004:
            if (pArg1->p190)
            {
                sub_00000001406B5C60(g_000000014B84DC38, sub_00000001408F4AF0(pArg1->p190));
            }
            break;
        case -8536117607512325000:
            if (pArg1->p198)
            {
                sub_00000001406B5C60(g_000000014B84DC00, sub_00000001408F4AF0(pArg1->p198));
            }
            break;
        case 984418167269022403:
            if (pArg1->p1A0)
            {
                sub_00000001406B5C60(g_000000014B84DB68, sub_00000001408F4AF0(pArg1->p1A0));
            }
            break;
        case 7449768368259142236:
            sub_000000014401F7B0((Object_14401F7B0_4*)pArg1);
            break;
        case 2960857486577882230:
        {
                int nLocal17;
            if (pArg1->p1A8)
            {
                nLocal17 = sub_000000014169F8A0((Object_14169F8A0*)pArg1->p1A8);
            }
            else
            {
                int nLocal18 = 0;
                nLocal17 = sub_0000000144023C30(g_000000014B84DC30, &nLocal18);
            }
            sub_00000001440202C0((Object_1440202C0*)pArg1, nLocal17, 1);
            break;
        }
        case 6387988295880881133:
            if (pArg1->p230)
            {
                sub_0000000144020390((Object_144020390*)pArg1, sub_0000000144021240(sub_00000001440253D0((Object_1440253D0*)pArg1->p230)), 1);
            }
        }
        return;
    }
    void* pLocal19 = pArg2;
    Object_14401D940_7 tLocal20;
    if (sub_00000001403670A0(pLocal19, sub_000000014035B680_Arg(&tLocal20, (void*)"InputMessage", (void*)12)))
    {
        unsigned char nLocal21 = 0;
        Object_14401D940_9* pLocal22 = (Object_14401D940_9*)sub_0000000140699530(pArg2);
        void* pLocal23 = &pArg2->n88;
        Object_14401D940_8 tLocal24;
        if (sub_00000001403670A0(pLocal23, sub_000000014035B680_Arg(&tLocal24, (void*)"ControllerActionBegin", (void*)21)) && !sub_000000014158EA50() && !sub_0000000140336690() && sub_00000001415B5DE0(pArg1))
        {
            switch (pLocal22->n10)
            {
            case 22:
            {
                void* pLocal25 = GetPanel((void*)"LobbyBackgroundPanel");
                if (pLocal25)
                {
                    void* pLocal26 = sub_00000001406A2C30(pLocal25, (void*)"ExitLobby");
                    if (pLocal26)
                    {
                        sub_00000001415E7330((Object_1415E7330**)pLocal26);
                        void* pLocal27 = pArg1->p168;
                        void* pLocal28 = sub_0000000143FE64E0(pLocal27, (void*)"up");
                        if (pLocal28)
                        {
                            sub_00000001415B5F10((Object_1415B5F10*)pArg1, pLocal28);
                        }
                        nLocal21 = 1;
                    }
                }
                break;
            }
            case 5:
            {
                void* pLocal29 = GetPanel((void*)"LobbyBackgroundPanel");
                if (pLocal29)
                {
                    void* pLocal30 = sub_00000001406A2C30(pLocal29, (void*)"ChatGem");
                    if (pLocal30)
                    {
                        sub_00000001415E7330((Object_1415E7330**)pLocal30);
                        nLocal21 = 1;
                    }
                }
                break;
            }
            case 0:
                if (((pArg1->p190 && sub_00000001415E72F0((D2UIWidgetStrc*)pArg1->p190)) || (pArg1->p1A0 && sub_00000001415E72F0((D2UIWidgetStrc*)pArg1->p1A0))) && pArg1->p168)
                {
                    sub_00000001416009B0((Object_1416009B0*)pArg1->p168);
                }
            }
        }
        else
        {
            void* pLocal31 = &pArg2->n88;
            Object_14401D940_10 tLocal32;
            if (sub_00000001403670A0(pLocal31, sub_000000014035B680_Arg(&tLocal32, (void*)"LeftMouseButtonDown", (void*)19)))
            {
                if ((pArg1->p190 && sub_00000001415E72B0(pArg1->p190)) || (pArg1->p1A0 && sub_00000001415E72B0(pArg1->p1A0)))
                {
                    if (pArg1->p168)
                    {
                        sub_00000001416009B0((Object_1416009B0*)pArg1->p168);
                    }
                }
                else
                {
                    if (pArg1->p168 && sub_0000000141600DF0(pArg1->p168))
                    {
                        if (pArg1->p190)
                        {
                            void* pLocal33 = pArg1->p190;
                            sub_00000001416039B0(pLocal33, 1);
                            sub_00000001415E7380(pArg1->p190);
                        }
                        if (pArg1->p198)
                        {
                            void* pLocal34 = pArg1->p198;
                            sub_00000001416039B0(pLocal34, 1);
                            sub_00000001415E7380(pArg1->p198);
                        }
                        if (pArg1->p1A0)
                        {
                            sub_00000001415E7380(pArg1->p1A0);
                        }
                    }
                }
            }
            else
            {
                void* pLocal35 = &pArg2->n88;
                Object_14401D940_11 tLocal36;
                if (sub_00000001403670A0(pLocal35, sub_000000014035B680_Arg(&tLocal36, (void*)"RightMouseButtonDown", (void*)20)) && pArg1->p168 && sub_0000000141600DF0(pArg1->p168))
                {
                    sub_000000014401FCF0((Object_14401FCF0*)pArg1);
                }
            }
        }
        if (nLocal21)
        {
            sub_000000014158F900();
        }
        else
        {
            OnMessage((Widget*)pArg1, pArg2);
        }
        return;
    }
    OnMessage((Widget*)pArg1, pArg2);
}
