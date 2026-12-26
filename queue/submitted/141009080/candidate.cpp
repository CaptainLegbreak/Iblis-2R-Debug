// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Buffer;
struct D2ClientGlobalsStrc;
struct ImVec4;
struct Object_1403D4670;
struct Object_1403D46C0;
struct Object_140FFCDC0;
struct Object_141024650;
struct Object_142994F80;
struct Object_142994F80_1;
struct Object_142995050;
struct Object_142997290_1;
struct Object_14299A6C0_1;
struct Object_141009080;
struct Object_141009080_1;
struct Object_141009080_2;
struct Object_141009080_3;
struct Object_141009080_4;
struct Object_141009080_5;
struct Object_141009080_6;
struct Object_141009080_7;
struct Object_141009080_8;
struct Object_141009080_9;
struct Object_141009080_10;
struct Object_141009080
{
    char _unk0x00[0xCB3];
    unsigned char nCB3;                 // 0xCB3
};
struct Object_141009080_1
{
    void* p00;                          // 0x00
};
struct Object_141009080_2
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_141009080_3
{
    void* _unk0x00[2];
};
struct Object_141009080_4
{
    long long _unk0x00[5];
};
struct Object_141009080_5
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_141009080_6
{
    void* _unk0x00[2];
};
struct Object_141009080_7
{
    void* p00;                          // 0x00
};
struct Object_141009080_8
{
    long long n00;                      // 0x00
};
struct Object_141009080_9
{
    void* _unk0x00[2];
};
struct Object_141009080_10
{
    char _unk0x00[0xA8];
    float fA8;                          // 0xA8
    char _unk0xAC[0x14];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x2D7];
    unsigned char n398;                 // 0x398
};

extern unsigned char g_0000000149965C51;   // 0x0000000149965C51
extern unsigned char g_000000014A8ECFE4;   // 0x000000014A8ECFE4
extern unsigned char g_000000014A8ECFE5;   // 0x000000014A8ECFE5
extern unsigned char g_000000014A8ECFE6;   // 0x000000014A8ECFE6
extern char g_000000014A96BF00[];   // 0x000000014A96BF00
extern Object_140FFCDC0* g_000000014AFC50B8;   // 0x000000014AFC50B8
extern void* g_000000014AFC50C0;   // 0x000000014AFC50C0
extern unsigned char g_000000014AFC5130;   // 0x000000014AFC5130
extern char g_000000014AFC53F0[];   // 0x000000014AFC53F0
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336690();   // 0x0000000140336690
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_00000001403D46C0(Object_1403D46C0*, float, float, float, float);   // 0x00000001403D46C0
void* Format(void*, void*, ...);   // 0x00000001404109E0
void sub_000000014051D480(void*);   // 0x000000014051D480
bool sub_0000000140535FB0();   // 0x0000000140535FB0
void sub_00000001406AC8E0(void*, void*);   // 0x00000001406AC8E0
bool sub_00000001408C26E0(void*);   // 0x00000001408C26E0
void* sub_0000000140FFD0A0();   // 0x0000000140FFD0A0
bool sub_0000000141009010();   // 0x0000000141009010
void* sub_000000014100BF00(void*, void*);   // 0x000000014100BF00
void sub_000000014100BF80(void*, void*);   // 0x000000014100BF80
void* sub_000000014101F8A0(void*);   // 0x000000014101F8A0
void* sub_0000000141024650(Object_141024650*);   // 0x0000000141024650
void* sub_00000001416CC800();   // 0x00000001416CC800
float TextColored(void*, void*, ...);   // 0x000000014294E3C0
void* sub_000000014298EA50(void*);   // 0x000000014298EA50
void* sub_000000014298EB50();   // 0x000000014298EB50
void* sub_000000014298EB80();   // 0x000000014298EB80
int sub_000000014298EC20();   // 0x000000014298EC20
namespace ImGui { 
bool Begin(char const*, bool*, int);   // 0x0000000142991060
}
void sub_0000000142994530();   // 0x0000000142994530
void* sub_0000000142994E60();   // 0x0000000142994E60
void sub_0000000142994F80(Object_142994F80*, int, Object_142994F80_1*);   // 0x0000000142994F80
void sub_0000000142995050(Object_142995050*, int);   // 0x0000000142995050
int sub_00000001429962A0(ImVec4*);   // 0x00000001429962A0
void sub_0000000142997290(Object_142997290_1*);   // 0x0000000142997290
void* sub_000000014299A6C0(Object_14299A6C0_1*, void*, void*, unsigned char, float);   // 0x000000014299A6C0
bool sub_000000014299C080(void*, void*, void*, void*, void*, void*, void*);   // 0x000000014299C080
void sub_000000014299C2A0(long long, long long, void*);   // 0x000000014299C2A0
void sub_00000001429C8FF0(void*);   // 0x00000001429C8FF0
void sub_00000001429CCD20(void*, void*, void*, int, float, int);   // 0x00000001429CCD20
void* sub_0000000142A0FC00(void*, void*, int, unsigned char);   // 0x0000000142A0FC00
bool sub_0000000142A0FDF0();   // 0x0000000142A0FDF0
bool sub_0000000142A10110();   // 0x0000000142A10110
float sub_00000001436ED860(void*);   // 0x00000001436ED860
void* sub_00000001436F0730();   // 0x00000001436F0730
// iblis: differs the result is used here
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
bool sub_00000001439B88D0(void*, void*, void*, unsigned char, unsigned char, void*);   // 0x00000001439B88D0
void sub_00000001439B89C0(E8);   // 0x00000001439B89C0
bool sub_00000001439C0520(void*);   // 0x00000001439C0520
void sub_00000001439C07C0();   // 0x00000001439C07C0
float sub_00000001439C1270();   // 0x00000001439C1270
extern "C" unsigned long long strlen(const char*);

// 0x0000000141009080
void sub_0000000141009080()
{
    if (!sub_000000014298EB50())
    {
        sub_000000014299C080((void*)"1.77", (void*)5472, (void*)952, (void*)8, (void*)16, (void*)20, (void*)2);
        sub_000000014299C2A0((long long)sub_000000014100BF00, (long long)sub_000000014100BF80, 0);
        sub_000000014298EA50(0);
        void* pLocal1 = sub_000000014298EB80();
        sub_00000001429C8FF0(0);
        void* pLocal2 = sub_00000001416CC800();
        unsigned char nLocal3 = g_000000014AFC5130;
        void* pLocal4 = sub_0000000141024650((Object_141024650*)g_000000014AFC53F0);
        void* pLocal5 = g_000000014AFC50C0;
        void* pLocal6 = g_000000014AFC50B8;
        sub_00000001439B88D0(pLocal6, pLocal5, pLocal4, nLocal3, 1, pLocal2);
        sub_00000001439C0520(sub_00000001416CC800());
        sub_00000001439B89C0((E8)g_000000014AFC5130);
        sub_00000001439C07C0();
    }
    if (sub_0000000142A0FDF0())
    {
        sub_000000014051D480(g_000000014A96BF00);
        g_000000014A8ECFE6 = (unsigned char)sub_0000000142A10110();
        if (!g_000000014A8ECFE6)
        {
            sub_000000014298EC20();
        }
        g_000000014A8ECFE5 = 1;
    }
    else
    {
        sub_000000014298EC20();
        g_000000014A8ECFE4 = 1;
        if (strlen((const char*)(&((Object_141009080*)GetGlobalInitParams())->nCB3)) > 0)
        {
            if (!sub_00000001408C26E0(g_000000014A96BF00))
            {
                void* pLocal7 = (void*)TIME_GetNanoseconds();
                sub_00000001406AC8E0(g_000000014A96BF00, &pLocal7);
            }
            else
            {
                sub_0000000142A0FC00((void*)"Diablo II", &((Object_141009080*)GetGlobalInitParams())->nCB3, 0x22B8, 1);
            }
            Object_141009080_1 tLocal8;
            tLocal8.p00 = sub_0000000140FFD0A0();
            void* pLocal9 = sub_0000000140FFD0A0();
            Object_141009080_2 tLocal10;
            sub_00000001403D4670((Object_1403D4670*)(&tLocal10), (float)(*(int*)((char*)&pLocal9 + 0)), (float)(*(int*)((char*)&tLocal8 + 4)));
            void* pLocal12;
            void* pLocal11 = sub_00000001403D4670((Object_1403D4670*)(&pLocal12), 0.0f, 0.0f);
            void* pLocal14;
            void* pLocal13 = sub_00000001403D4670((Object_1403D4670*)(&pLocal14), 0.0f, 0.0f);
            sub_0000000142994F80((Object_142994F80*)pLocal13, 1, (Object_142994F80_1*)pLocal11);
            sub_0000000142995050((Object_142995050*)(&tLocal10), 1);
            if (ImGui::Begin("NetImguiOverlay", 0, 0xC02C9))
            {
                void* pLocal15 = sub_0000000142994E60();
                Object_141009080_3 tLocal17;
                int nLocal16 = sub_00000001429962A0((ImVec4*)sub_00000001403D46C0((Object_1403D46C0*)(&tLocal17), 0.0f, 0.0f, 0.0f, 0.5f));
                void* pLocal19;
                void* pLocal18 = sub_00000001403D4670((Object_1403D4670*)(&pLocal19), 0.0f, 0.0f);
                sub_00000001429CCD20(pLocal15, pLocal18, &tLocal10, nLocal16, 0.0f, 15);
                Object_141009080_4 tLocal20;
                InlineString16(&tLocal20);
                Format(&tLocal20, (void*)"Connecting to %s...", &((Object_141009080*)GetGlobalInitParams())->nCB3);
                Object_141009080_5 tLocal21;
                sub_000000014299A6C0((Object_14299A6C0_1*)(&tLocal21), c_str(&tLocal20), 0, 0, -1.0f);
                void* pLocal22;
                sub_0000000142997290((Object_142997290_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal22), (tLocal10.f00 - tLocal21.f00) / 2.0f, (tLocal10.f04 - tLocal21.f04) / 2.0f));
                void* pLocal23 = c_str(&tLocal20);
                Object_141009080_6 tLocal25;
                void* pLocal24 = sub_00000001403D46C0((Object_1403D46C0*)(&tLocal25), 1.0f, 1.0f, 1.0f, 1.0f);
                TextColored(pLocal24, (void*)"%s", pLocal23);
                auto aT21 = TIME_GetNanoseconds();
                if ((aT21 - (long long)((Object_141009080_7*)sub_000000014101F8A0(g_000000014A96BF00))->p00) / 0x3B9ACA00 > 5)
                {
                    void* pLocal26 = (void*)"(is netimgui.server.exe running?)";
                    void* pLocal27;
                    *(long long*)((char*)&tLocal21 + 0) = ((Object_141009080_8*)sub_000000014299A6C0((Object_14299A6C0_1*)(&pLocal27), pLocal26, 0, 0, -1.0f))->n00;
                    void* pLocal28;
                    sub_0000000142997290((Object_142997290_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal28), (tLocal10.f00 - tLocal21.f00) / 2.0f, (tLocal10.f04 - tLocal21.f04) / 2.0f + tLocal21.f04));
                    Object_141009080_9 tLocal29;
                    TextColored(sub_00000001403D46C0((Object_1403D46C0*)(&tLocal29), 1.0f, 1.0f, 1.0f, 1.0f), (void*)"%s", pLocal26);
                }
                FreeBuffer(*(Buffer*)(&tLocal20));
            }
            sub_0000000142994530();
            g_000000014A8ECFE5 = 0;
        }
        else
        {
            g_000000014A8ECFE5 = 1;
        }
    }
    if (sub_0000000141009010())
    {
        sub_00000001439C1270();
    }
    Object_141009080_10* pLocal30 = (Object_141009080_10*)sub_000000014298EB80();
    pLocal30->fA8 = sub_00000001436ED860(sub_00000001436F0730());
    unsigned char nLocal31 = 1;
    if (sub_0000000140336690())
    {
        nLocal31 = 0;
    }
    else
    {
        nLocal31 = g_0000000149965C51;
    }
    if (pLocal30->n398 && (!nLocal31 || !sub_0000000140535FB0()))
    {
        pLocal30->nC0 = 1;
        return;
    }
    pLocal30->nC0 = 0;
}
