// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct D2ClientGlobalsStrc;
struct D2SkillsTxt;
struct Made_1403837F0;
struct Object_140383FB0;
struct Object_140388C40_1;
struct Object_140388C40_2;
struct Object_140391BE0;
struct UNIT;
struct Object_14058B7B0;
struct Object_14058B7B0_1;
struct Object_14058B7B0_2;
struct Object_14058B7B0_3;
struct Object_14058B7B0_4;
struct Object_14058B7B0_5;
struct Object_14058B7B0_6;
struct Object_14058B7B0_7;
struct Object_14058B7B0_8;
struct Object_14058B7B0_9;
struct Object_14058B7B0_10;
struct Object_14058B7B0_11;
struct Object_14058B7B0_12;
struct Object_14058B7B0_13;
struct Object_14058B7B0_14;
struct Object_14058B7B0_15;
struct Object_14058B7B0_16;
struct Object_14058B7B0_17;
struct Object_140383FB0
{
    Object_140383FB0(void*, void*);   // 0x0000000140383FB0
    Object_140383FB0(const Object_140383FB0&);
    ~Object_140383FB0();
    void* _unk0x00[35];
};
struct Made_1403837F0
{
    Made_1403837F0(const int&);   // 0x00000001403837F0
    // iblis: differs a constructor
    int nValue;
};
#pragma pack(push, 1)
struct Object_14058B7B0
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
    char _unk0x9D0[0x51B];
    E8 nEEB;                            // 0xEEB
    char _unk0xEEC[0x419];
    int n1305;                          // 0x1305
    unsigned char n1309;                // 0x1309
    char _unk0x130A[0x61D];
    E8 n1927;                           // 0x1927
    char _unk0x1928[0x104];
    int n1A2C;                          // 0x1A2C
    int n1A30;                          // 0x1A30
};
#pragma pack(pop)
struct Object_14058B7B0_1
{
    long long n00;                      // 0x00
};
struct alignas(8) Object_14058B7B0_2
{
    void* _unk0x00[2];
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int _unk0x2C;
    Object_14058B7B0_9* p30;            // 0x30
    Object_14058B7B0_10* p38;           // 0x38
    Object_14058B7B0_13* p40;           // 0x40
    float f48;                          // 0x48
    float f4C;                          // 0x4C
    float f50;                          // 0x50
    float f54;                          // 0x54
};
struct Object_14058B7B0_3
{
    int n00;                            // 0x00
};
struct Object_14058B7B0_4
{
    char _unk0x00[0x24];
    unsigned char a24[1];
};
struct Object_14058B7B0_5
{
    Object_14058B7B0_4* p00;            // 0x00
};
struct Object_14058B7B0_6
{
    long long _unk0x00[32];
};
struct Object_14058B7B0_7
{
    long long _unk0x00[32];
};
struct Object_14058B7B0_8
{
    char _unk0x00[0x24];
    unsigned char a24[684];
    unsigned char n2D0;                 // 0x2D0
    char _unk0x2D1[0x1];
    unsigned short a2D2[1];
};
struct Object_14058B7B0_9
{
    Object_14058B7B0_8* p00;            // 0x00
};
struct Object_14058B7B0_10
{
    char _unk0x00[0x2C];
    char n2C;                           // 0x2C
};
struct Object_14058B7B0_11
{
    long long _unk0x00[32];
};
struct Object_14058B7B0_12
{
    char _unk0x00[0x8];
    unsigned short a08[1];
};
struct Object_14058B7B0_13
{
    unsigned char n00;                  // 0x00
};
struct Object_14058B7B0_14
{
    long long _unk0x00[98];
};
struct Object_14058B7B0_15
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_14058B7B0_16
{
    unsigned char n00;                  // 0x00
};
struct Object_14058B7B0_17
{
    long long _unk0x00[32];
};

struct Static_140590D10
{
    Static_140590D10();   // 0x0000000140590D10
    ~Static_140590D10();   // 0x00000001405910D0
    void* _unk0x00[1];
};
struct Static_1403981F0
{
    Static_1403981F0();   // 0x00000001403981F0
    void* _unk0x00[1];
};
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern char g_0000000149968018;   // 0x0000000149968018
extern int g_000000014996801C;   // 0x000000014996801C
extern char g_0000000149DCE840[];   // 0x0000000149DCE840
extern int g_0000000149DCE8F0;   // 0x0000000149DCE8F0
extern char g_0000000149DCE918[];   // 0x0000000149DCE918
extern char g_0000000149DCE928[];   // 0x0000000149DCE928
extern float g_0000000149DCE92C;   // 0x0000000149DCE92C
extern unsigned char g_0000000149DCE931;   // 0x0000000149DCE931
extern unsigned char g_0000000149DCE932;   // 0x0000000149DCE932
extern unsigned char g_0000000149DCE933;   // 0x0000000149DCE933
extern unsigned char g_0000000149DCE934;   // 0x0000000149DCE934
extern unsigned char g_0000000149DCE935;   // 0x0000000149DCE935
extern unsigned char g_0000000149DCE936;   // 0x0000000149DCE936
extern unsigned char g_0000000149DCE937;   // 0x0000000149DCE937
extern unsigned char g_0000000149DCE938;   // 0x0000000149DCE938
extern unsigned char g_0000000149DCE939;   // 0x0000000149DCE939
extern unsigned char g_0000000149DCE93A;   // 0x0000000149DCE93A
extern unsigned char g_0000000149DCE93B;   // 0x0000000149DCE93B
extern unsigned char g_0000000149DCE93C;   // 0x0000000149DCE93C
extern unsigned char g_0000000149DCE93D;   // 0x0000000149DCE93D
extern int g_0000000149DCE940;   // 0x0000000149DCE940
extern unsigned char g_0000000149DCE944;   // 0x0000000149DCE944
extern unsigned char g_0000000149DCE945;   // 0x0000000149DCE945
extern int g_0000000149DCE950;   // 0x0000000149DCE950
extern unsigned char g_0000000149DCE988;   // 0x0000000149DCE988
extern int g_0000000149DCE98C;   // 0x0000000149DCE98C
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* Allocator_143E5C680(void*);   // 0x0000000140335370
int sub_0000000140340B00(void*, void*, ...);   // 0x0000000140340B00
void* sub_0000000140347B40(void*);   // 0x0000000140347B40
bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_000000014036A8A0(Object_140383FB0);   // 0x000000014036A8A0
// iblis: differs an object is passed by value
void sub_000000014036AB20();   // 0x000000014036AB20
void* sub_000000014037A720(void*, void*, void*);   // 0x000000014037A720
int sub_0000000140381040(char(&)[0x100], char const*, ...);   // 0x0000000140381040
void* sub_0000000140381240(void*, void*);   // 0x0000000140381240
int sub_0000000140381860(const Made_1403837F0&);   // 0x0000000140381860
// iblis: differs an object made on the spot is handed on
void* sub_0000000140388C40(Object_140388C40_1*, Object_140388C40_2*);   // 0x0000000140388C40
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* sub_000000014038E6C0(unsigned char, int);   // 0x000000014038E6C0
void sub_0000000140391BE0(UNIT*, Object_140391BE0*);   // 0x0000000140391BE0
int sub_0000000140391EC0(UNIT*);   // 0x0000000140391EC0
void* sub_00000001403981F0(void*);   // 0x00000001403981F0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_00000001403BE0C0(void*, void*);   // 0x00000001403BE0C0
bool sub_0000000140404390();   // 0x0000000140404390
void sub_0000000140482E50();   // 0x0000000140482E50
int sub_0000000140492260();   // 0x0000000140492260
void UNITMODE_DoUnitAction(int, void*, int, int);   // 0x000000014049B7B0
unsigned char sub_000000014058CDE0(int, int, unsigned char);   // 0x000000014058CDE0
int sub_000000014058CEE0(int, void*);   // 0x000000014058CEE0
void sub_000000014058D400();   // 0x000000014058D400
void sub_000000014058D500(void*);   // 0x000000014058D500
bool sub_000000014058D930(void*);   // 0x000000014058D930
void* sub_0000000140591250(void*, void*);   // 0x0000000140591250
void* sub_00000001405935F0(void*, void*);   // 0x00000001405935F0
void* sub_00000001405941C0(void*);   // 0x00000001405941C0
bool sub_0000000140756560(int);   // 0x0000000140756560
void sub_00000001407567D0(int, unsigned char);   // 0x00000001407567D0
void STATLIST_SetUnitStat(void*, int, int, unsigned short);   // 0x0000000140912620
int sub_0000000140916110(UNIT*);   // 0x0000000140916110
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void sub_000000014103E300();   // 0x000000014103E300
void sub_0000000142AB9600(int);   // 0x0000000142AB9600
void sub_0000000142AB9890();   // 0x0000000142AB9890
void sub_0000000142AB98C0(int);   // 0x0000000142AB98C0
void sub_0000000142AB9B10(void*, void*);   // 0x0000000142AB9B10
void sub_0000000142AB9C60(void*, int, unsigned char);   // 0x0000000142AB9C60
void sub_0000000142AB9D30();   // 0x0000000142AB9D30
void sub_0000000142AB9F00(void*, float);   // 0x0000000142AB9F00
void sub_0000000142AB9FB0();   // 0x0000000142AB9FB0
void* sub_00000001437766B0(void*, void*);   // 0x00000001437766B0

union Buf_pLocal3
{
    void* v;
    char a[8];
};

struct Vec2_14058B7B0
{
    float x;
    float y;
};

// 0x000000014058B7B0
void sub_000000014058B7B0()
{
    static Static_140590D10 s_t149DCE8F8;
    static int s_t149DCE948 = ((Object_14058B7B0*)GetGlobalInitParams())->n1305 * 1000;
    static Static_1403981F0 s_t149DCE958;
    static Static_1403981F0 s_t149DCE968;
    static Static_1403981F0 s_t149DCE978;
    void* pLocal1 = &((Object_14058B7B0*)GetGlobalInitParams())->n1309;
    if (g_0000000149DCE944)
    {
        if (g_0000000149DCE945)
        {
            void* tpLocal3;
            void* pLocal2;
            sub_000000014037A720(&pLocal2, sub_00000001403981F0(&tpLocal3), &s_t149DCE978);
            void* pLocal4;
            if ((long long)sub_0000000140347B40(sub_0000000140381240(&pLocal4, &pLocal2)) >= 0xBB8)
            {
                g_0000000149DCE945 = 0;
                unsigned char nLocal5;
                sub_000000014036A8A0(Object_140383FB0((void*)"skillTestCleanup", Allocator_143E5C680(&nLocal5)));
                void* pLocal6;
                *(long long*)&s_t149DCE978 = ((Object_14058B7B0_1*)sub_00000001403981F0(&pLocal6))->n00;
            }
        }
        else
        {
            void* pLocal8;
            void* pLocal7;
            sub_000000014037A720(&pLocal7, sub_00000001403981F0(&pLocal8), &s_t149DCE978);
            void* pLocal9;
            if ((long long)sub_0000000140347B40(sub_0000000140381240(&pLocal9, &pLocal7)) >= (long long)g_000000014996801C)
            {
                g_0000000149DCE944 = 0;
            }
        }
        return;
    }
    if (!g_0000000149DCE931)
    {
        sub_000000014103E300();
        g_0000000149DCE931 = 1;
    }
    if (sub_0000000140404390())
    {
        void* pLocal10;
        *(long long*)&s_t149DCE958 = ((Object_14058B7B0_1*)sub_00000001403981F0(&pLocal10))->n00;
        return;
    }
    void* tLocal11;
    void* pLocal12;
    sub_000000014037A720(&tLocal11, sub_00000001403981F0(&pLocal12), &s_t149DCE958);
    if (g_0000000149DCE932)
    {
        if (g_0000000149DCE935)
        {
            void* pLocal14;
            unsigned char nLocal13 = (long long)sub_0000000140347B40(sub_0000000140381240(&pLocal14, &tLocal11)) >= 0x7D0 ? true : false;
            if (nLocal13)
            {
                void* pLocal15;
                *(long long*)&s_t149DCE958 = ((Object_14058B7B0_1*)sub_00000001403981F0(&pLocal15))->n00;
                g_0000000149DCE935 = 0;
                void* pLocal16 = sub_000000014039CEC0(sub_0000000140367E00());
                sub_0000000140391BE0((UNIT*)pLocal16, (Object_140391BE0*)g_0000000149DCE918);
                *(long long*)g_0000000149DCE928 = *(long long*)g_0000000149DCE918;
            }
            return;
        }
        if (g_0000000149DCE933)
        {
            void* pLocal17 = sub_000000014039CEC0(sub_0000000140367E00());
            if (!g_0000000149DCE934 && g_0000000149DCE937)
            {
                Object_14058B7B0_5* pLocal18 = (Object_14058B7B0_5*)sub_00000001409D4A80(pLocal17, ((Object_14058B7B0_3*)sub_0000000140591250(&s_t149DCE8F8, (void*)(long long)g_0000000149DCE8F0))->n00, 0);
                if (pLocal18->p00->a24[3] & ((int*)gdwBitMasks)[0])
                {
                    g_0000000149DCE934 = sub_000000014058CDE0(g_0000000149DCE98C, 5, 1);
                }
                else
                {
                    if (pLocal18->p00->a24[3] & ((int*)gdwBitMasks)[2] || pLocal18->p00->a24[3] & ((int*)gdwBitMasks)[1])
                    {
                        if (((Object_14058B7B0_3*)sub_0000000140591250(&s_t149DCE8F8, (void*)(long long)g_0000000149DCE8F0))->n00 == 101)
                        {
                            g_0000000149DCE934 = sub_000000014058CDE0(g_0000000149DCE98C, 5, 0);
                        }
                        else
                        {
                            g_0000000149DCE934 = sub_000000014058CDE0(1, 271, 0);
                        }
                    }
                    else
                    {
                        if (pLocal18->p00->a24[3] & ((int*)gdwBitMasks)[3])
                        {
                            unsigned char nLocal19;
                            sub_000000014036A8A0(Object_140383FB0((void*)"lowqualityitemsonly 1", Allocator_143E5C680(&nLocal19)));
                            Object_14058B7B0_6 tLocal20;
                            sub_0000000140381040(*(char(*)[0x100])&tLocal20, "spawn dgr,%i", g_0000000149DCE98C);
                            unsigned char nLocal21;
                            sub_000000014036A8A0(Object_140383FB0(&tLocal20, Allocator_143E5C680(&nLocal21)));
                            unsigned char nLocal22;
                            sub_000000014036A8A0(Object_140383FB0((void*)"lowqualityitemsonly 0", Allocator_143E5C680(&nLocal22)));
                            g_0000000149DCE934 = 1;
                        }
                        else
                        {
                            g_0000000149DCE934 = sub_000000014058CDE0(g_0000000149DCE98C, 5, 0);
                        }
                    }
                }
                void* pLocal23;
                *(long long*)&s_t149DCE958 = ((Object_14058B7B0_1*)sub_00000001403981F0(&pLocal23))->n00;
                return;
            }
            if (!g_0000000149DCE936)
            {
                Object_14058B7B0_7 tLocal24;
                sub_0000000140381040(*(char(*)[0x100])&tLocal24, "player %c", g_0000000149968018);
                unsigned char nLocal25;
                sub_000000014036A8A0(Object_140383FB0(&tLocal24, Allocator_143E5C680(&nLocal25)));
                unsigned char nLocal26;
                sub_000000014036A8A0(Object_140383FB0((void*)"allskills 20", Allocator_143E5C680(&nLocal26)));
                void* pLocal27;
                *(long long*)&s_t149DCE958 = ((Object_14058B7B0_1*)sub_00000001403981F0(&pLocal27))->n00;
                g_0000000149DCE936 = 1;
                return;
            }
            if (pLocal17)
            {
                if (!g_0000000149DCE937)
                {
                    unsigned char nLocal28;
                    sub_000000014036A8A0(Object_140383FB0((void*)"level 50", Allocator_143E5C680(&nLocal28)));
                    STATLIST_SetUnitStat(pLocal17, 9, sub_0000000140916110((UNIT*)pLocal17) * 10, 0);
                    STATLIST_SetUnitStat(pLocal17, 8, sub_0000000140916110((UNIT*)pLocal17), 0);
                    STATLIST_SetUnitStat(pLocal17, 0, 100, 0);
                    STATLIST_SetUnitStat(pLocal17, 1, 100, 0);
                    STATLIST_SetUnitStat(pLocal17, 2, 100, 0);
                    STATLIST_SetUnitStat(pLocal17, 3, 100, 0);
                    Object_14058B7B0_9* p30;
                    p30 = (Object_14058B7B0_9*)sub_00000001409D4A80(pLocal17, ((Object_14058B7B0_3*)sub_0000000140591250(&s_t149DCE8F8, (void*)(long long)g_0000000149DCE8F0))->n00, 0);
                    if (p30->p00->n2D0 == 2)
                    {
                        int nLocal29 = 0;
                        for (; nLocal29 < 3; ++nLocal29)
                        {
                            int nLocal30 = (short)p30->p00->a2D2[nLocal29];
                            if (nLocal30 > 0)
                            {
                                switch (nLocal30)
                                {
                                case 140:
                                    sub_00000001407567D0(228, 0);
                                    break;
                                case 139:
                                    sub_00000001407567D0(223, 0);
                                }
                                sub_0000000140756560(1);
                                break;
                            }
                        }
                    }
                    if (p30->p00->a24[0] & ((int*)gdwBitMasks)[3])
                    {
                        sub_00000001407567D0(((Object_14058B7B0_3*)sub_0000000140591250(&s_t149DCE8F8, (void*)(long long)g_0000000149DCE8F0))->n00, 1);
                        sub_00000001407567D0(265, 0);
                    }
                    else
                    {
                        sub_00000001407567D0(((Object_14058B7B0_3*)sub_0000000140591250(&s_t149DCE8F8, (void*)(long long)g_0000000149DCE8F0))->n00, 0);
                    }
                    switch (((Object_14058B7B0_3*)sub_0000000140591250(&s_t149DCE8F8, (void*)(long long)g_0000000149DCE8F0))->n00)
                    {
                    case 46:
                        g_0000000149DCE93D = 1;
                        break;
                    default:
                        g_0000000149DCE93D = 0;
                    }
                    switch (((Object_14058B7B0_3*)sub_0000000140591250(&s_t149DCE8F8, (void*)(long long)g_0000000149DCE8F0))->n00)
                    {
                    case 36:
                    case 38:
                    case 39:
                    case 45:
                    {
                        Vec2_14058B7B0 v48;
                        v48.x = 10.0f;
                        v48.y = 0.0f;
                        void* pLocal31 = (void*)(*(long long*)&v48);
                        void* pLocal32 = sub_0000000140388C40((Object_140388C40_1*)g_0000000149DCE918, (Object_140388C40_2*)(&pLocal31));
                        *(long long*)g_0000000149DCE928 = (long long)pLocal32;
                        break;
                    }
                    case 43:
                    {
                        Vec2_14058B7B0 v50;
                        v50.x = 5.0f;
                        v50.y = 0.0f;
                        void* pLocal33 = (void*)(*(long long*)&v50);
                        void* pLocal34 = sub_0000000140388C40((Object_140388C40_1*)g_0000000149DCE918, (Object_140388C40_2*)(&pLocal33));
                        *(long long*)g_0000000149DCE928 = (long long)pLocal34;
                        break;
                    }
                    default:
                        *(long long*)g_0000000149DCE928 = *(long long*)g_0000000149DCE918;
                    }
                    g_0000000149DCE937 = 1;
                    void* pLocal35;
                    *(long long*)&s_t149DCE958 = ((Object_14058B7B0_1*)sub_00000001403981F0(&pLocal35))->n00;
                    return;
                }
                else
                {
                    if (g_0000000149DCE937 && !g_0000000149DCE938)
                    {
                        sub_000000014058D930(sub_00000001409D4A80(pLocal17, ((Object_14058B7B0_3*)sub_0000000140591250(&s_t149DCE8F8, (void*)(long long)g_0000000149DCE8F0))->n00, 0));
                        g_0000000149DCE938 = 1;
                        void* pLocal36;
                        *(long long*)&s_t149DCE958 = ((Object_14058B7B0_1*)sub_00000001403981F0(&pLocal36))->n00;
                        return;
                    }
                    else
                    {
                        if (g_0000000149DCE937 && g_0000000149DCE938 && !g_0000000149DCE939)
                        {
                            if (g_0000000149DCE93A && g_0000000149DCE950 <= 0 && UnitGetMode((UNIT const*)pLocal17) == 1)
                            {
                                g_0000000149DCE93A = 0;
                                g_0000000149DCE939 = 1;
                                void* pLocal37;
                                *(long long*)&s_t149DCE958 = ((Object_14058B7B0_1*)sub_00000001403981F0(&pLocal37))->n00;
                            }
                            else
                            {
                                if (!g_0000000149DCE93A)
                                {
                                    void* pLocal38;
                                    sub_0000000140391BE0((UNIT*)pLocal17, (Object_140391BE0*)(&pLocal38));
                                    int n10;
                                    n10 = (int)g_0000000149DCE92C;
                                    int n14;
                                    n14 = (int)(*(float*)g_0000000149DCE928);
                                    int n18;
                                    n18 = sub_0000000140381860(Made_1403837F0(1));
                                    UNITMODE_DoUnitAction(n18, pLocal17, n14, n10);
                                    g_0000000149DCE93A = 1;
                                    g_0000000149DCE950 = 30;
                                }
                                else
                                {
                                    --g_0000000149DCE950;
                                }
                            }
                            return;
                        }
                        else
                        {
                            if (g_0000000149DCE937 && g_0000000149DCE938 && g_0000000149DCE939)
                            {
                                unsigned char nLocal39 = 0;
                                if (!sub_0000000140391EC0((UNIT*)pLocal17))
                                {
                                    if (g_0000000149DCE93D && g_0000000149DCE93B && g_0000000149DCE950 <= 0 && UnitGetMode((UNIT const*)pLocal17) == 1)
                                    {
                                        sub_000000014058D400();
                                        g_0000000149DCE93B = !g_0000000149DCE988 ? 1 : 0;
                                        g_0000000149DCE950 = 2;
                                    }
                                    else
                                    {
                                        if (!g_0000000149DCE93B && g_0000000149DCE950 <= 0 && UnitGetMode((UNIT const*)pLocal17) == 1)
                                        {
                                            g_0000000149DCE940 = sub_000000014058CEE0(((Object_14058B7B0_3*)sub_0000000140591250(&s_t149DCE8F8, (void*)(long long)g_0000000149DCE8F0))->n00, 0);
                                            void* pLocal40;
                                            *(long long*)&s_t149DCE968 = ((Object_14058B7B0_1*)sub_00000001403981F0(&pLocal40))->n00;
                                            nLocal39 = 1;
                                            if (!g_0000000149DCE988 || g_0000000149DCE93D)
                                            {
                                                g_0000000149DCE93B = 1;
                                            }
                                            g_0000000149DCE950 = 2;
                                        }
                                        else
                                        {
                                            --g_0000000149DCE950;
                                        }
                                    }
                                    void* pLocal41;
                                    if ((long long)sub_0000000140347B40(sub_0000000140381240(&pLocal41, &tLocal11)) >= (long long)(s_t149DCE948 - 500) && !g_0000000149DCE93C)
                                    {
                                        sub_0000000142AB98C0(0);
                                        g_0000000149DCE93C = 1;
                                    }
                                }
                                sub_0000000142AB9D30();
                                sub_0000000142AB9B10((void*)"skillStatus", (void*)"%0f");
                                sub_0000000142AB9F00((void*)"skillStatus", (float)g_0000000149DCE940);
                                sub_0000000142AB9B10((void*)"skillCastThisFrame", (void*)"%0f");
                                sub_0000000142AB9F00((void*)"skillCastThisFrame", nLocal39 ? 1.0f : 0.0f);
                            }
                        }
                    }
                }
            }
        }
        void* pLocal43;
        unsigned char nLocal42 = (long long)sub_0000000140347B40(sub_0000000140381240(&pLocal43, &tLocal11)) >= (long long)s_t149DCE948 ? true : false;
        if (nLocal42)
        {
            if (g_0000000149DCE933)
            {
                switch (((Object_14058B7B0_3*)sub_0000000140591250(&s_t149DCE8F8, (void*)(long long)g_0000000149DCE8F0))->n00)
                {
                case 46:
                case 56:
                case 74:
                case 85:
                case 222:
                case 229:
                case 231:
                case 234:
                case 241:
                case 249:
                case 250:
                case 391:
                case 393:
                case 395:
                case 396:
                case 399:
                case 400:
                    g_000000014996801C += 0xC350;
                    break;
                default:
                    g_000000014996801C = 0xBB8;
                }
                sub_0000000142AB9FB0();
                g_0000000149DCE933 = 0;
                g_0000000149DCE937 = 0;
                g_0000000149DCE93B = 0;
                g_0000000149DCE938 = 0;
                g_0000000149DCE939 = 0;
                g_0000000149DCE940 = 0;
                ++g_0000000149DCE8F0;
                g_0000000149DCE93C = 0;
                g_0000000149DCE944 = 1;
                g_0000000149DCE945 = 1;
                g_0000000149DCE934 = 0;
                void* pLocal44;
                *(long long*)&s_t149DCE978 = ((Object_14058B7B0_1*)sub_00000001403981F0(&pLocal44))->n00;
                return;
            }
            if ((void*)(long long)g_0000000149DCE8F0 < sub_00000001405941C0(&s_t149DCE8F8))
            {
                int n28;
                n28 = ((Object_14058B7B0_3*)sub_0000000140591250(&s_t149DCE8F8, (void*)(long long)g_0000000149DCE8F0))->n00;
                unsigned char nLocal45 = ((Object_14058B7B0*)GetGlobalInitParams())->n9CF;
                Object_14058B7B0_10* p38;
                p38 = (Object_14058B7B0_10*)SKILLS_GetSkillsTxtRecord(nLocal45, n28);
                int n1C;
                n1C = ((Object_14058B7B0_3*)sub_0000000140591250(&s_t149DCE8F8, (void*)(long long)g_0000000149DCE8F0))->n00;
                unsigned char nLocal46 = ((Object_14058B7B0*)GetGlobalInitParams())->n9CF;
                Object_14058B7B0_12* pLocal47 = (Object_14058B7B0_12*)sub_000000014038E6C0(nLocal46, n1C);
                if (!bcIsStrNullOrEmpty((char*)pLocal1))
                {
                    sub_0000000142AB9C60(pLocal1, p38->n2C, ((Object_14058B7B0*)GetGlobalInitParams())->nEEB != E8() ? true : false);
                }
                else
                {
                    Object_14058B7B0_11 tLocal48;
                    sub_00000001403BE0C0(&tLocal48, sub_0000000140F44550(pLocal47->a08[0]));
                    Object_14058B7B0_13* p40;
                    while ((p40 = (Object_14058B7B0_13*)sub_00000001437766B0(&tLocal48, (void*)":"), p40))
                    {
                        p40->n00 = 45;
                    }
                    Object_14058B7B0_14 tLocal49;
                    sub_0000000140340B00(&tLocal49, (void*)"Skill_%s", &tLocal48);
                    sub_0000000142AB9C60(&tLocal49, p38->n2C, ((Object_14058B7B0*)GetGlobalInitParams())->nEEB != E8() ? true : false);
                }
                g_0000000149DCE932 = 1;
                g_0000000149DCE933 = 1;
                void* pLocal50;
                *(long long*)&s_t149DCE958 = ((Object_14058B7B0_1*)sub_00000001403981F0(&pLocal50))->n00;
                Object_14058B7B0_15* pLocal51 = (Object_14058B7B0_15*)sub_000000014039CEC0(sub_0000000140367E00());
                unsigned char nLocal52;
                sub_000000014036A8A0(Object_140383FB0((void*)"monfreeze 1", Allocator_143E5C680(&nLocal52)));
                int n20;
                n20 = pLocal51->n04;
                int nLocal53 = p38->n2C;
                if (nLocal53 != n20)
                {
                    g_0000000149968018 = (char)((Object_14058B7B0_16*)sub_00000001405935F0(g_0000000149DCE840, &nLocal53))->n00;
                    g_0000000149DCE936 = 0;
                }
            }
            else
            {
                void* pLocal54;
                void* pLocal55;
                sub_000000014037A720(&pLocal54, sub_00000001403981F0(&pLocal55), &s_t149DCE968);
                void* pLocal57;
                unsigned char nLocal56 = (long long)sub_0000000140347B40(sub_0000000140381240(&pLocal57, &pLocal54)) >= 0xBB8 ? true : false;
                if (nLocal56)
                {
                    sub_0000000142AB9890();
                    sub_0000000140482E50();
                }
            }
        }
        return;
    }
    void* pLocal59;
    unsigned char nLocal58 = (long long)sub_0000000140347B40(sub_0000000140381240(&pLocal59, &tLocal11)) >= 0x7D0 ? true : false;
    if (nLocal58)
    {
        g_0000000149DCE98C = ((Object_14058B7B0*)GetGlobalInitParams())->n1A2C;
        g_0000000149DCE988 = ((Object_14058B7B0*)GetGlobalInitParams())->n1927 != E8() ? true : false;
        int n24;
        n24 = ((Object_14058B7B0*)GetGlobalInitParams())->n1A30;
        Object_14058B7B0_17 tLocal60;
        sub_0000000140381040(*(char(*)[0x100])&tLocal60, "goto %i", n24);
        sub_000000014058D500(&s_t149DCE8F8);
        g_0000000149DCE932 = 1;
        unsigned char nLocal61;
        sub_000000014036A8A0(Object_140383FB0((void*)"invincible 1", Allocator_143E5C680(&nLocal61)));
        unsigned char nLocal62;
        sub_000000014036A8A0(Object_140383FB0((void*)"mongod 1", Allocator_143E5C680(&nLocal62)));
        unsigned char nLocal63;
        sub_000000014036A8A0(Object_140383FB0((void*)"monfreeze 1", Allocator_143E5C680(&nLocal63)));
        unsigned char nLocal64;
        sub_000000014036A8A0(Object_140383FB0((void*)"god 1", Allocator_143E5C680(&nLocal64)));
        unsigned char nLocal65;
        sub_000000014036A8A0(Object_140383FB0(&tLocal60, Allocator_143E5C680(&nLocal65)));
        sub_0000000140492260();
        g_0000000149DCE935 = 1;
        sub_000000014036AB20();
        sub_0000000142AB9600(2);
    }
}
