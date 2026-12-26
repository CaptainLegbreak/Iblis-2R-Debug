// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include <initializer_list>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_000000014037A990(D2AssertSite*, const char*, ...);   // 0x000000014037A990
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014037A990(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct D2ClientGlobalsStrc;
struct Made_1403837F0;
struct Object_140383FB0;
struct Object_14038E800;
struct Object_14038E820;
struct Object_140391BE0;
struct Object_142B88060;
struct UNIT;
struct Object_14036E5A0;
struct Object_14036E5A0_1;
struct Object_14036E5A0_2;
struct Object_14036E5A0_3;
struct Object_14036E5A0_2;
struct Object_14036E5A0_5;
struct Object_14036E5A0_6;
struct Object_14036E5A0_7;
struct Object_14036E5A0_8;
struct Object_14036E5A0_9;
struct Object_14036E5A0_10;
struct Object_14036E5A0_11;
struct Made_1403837F0
{
    Made_1403837F0(const int&);   // 0x00000001403837F0
    // iblis: differs a constructor
    int nValue;
};
struct Object_140383FB0
{
    Object_140383FB0(void*, void*);   // 0x0000000140383FB0
    Object_140383FB0(const Object_140383FB0&);
    void* p00;
    void* p08;
    void* p10;
    char a18[256];
};
struct Object_14036E5A0
{
    void* _unk0x00[2];
};
struct alignas(8) Object_14036E5A0_1
{
    char _unk0x00[0x118];
    unsigned char n118;                 // 0x118
    unsigned char n119;                 // 0x119
    unsigned char n11A;                 // 0x11A
    unsigned char n11B;                 // 0x11B
    unsigned char n11C;                 // 0x11C
    unsigned char n11D;                 // 0x11D
    unsigned char n11E;                 // 0x11E
    unsigned char n11F;                 // 0x11F
    char _unk0x120[0x8];
};
struct Object_14036E5A0_2
{
    void* _unk0x00[2];
};
struct Object_14036E5A0_3
{
    void* _unk0x00[2];
};
#pragma pack(push, 1)
struct Object_14036E5A0_5
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
    char _unk0x9D0[0x2CF];
    int nC9F;                           // 0xC9F
    int nCA3;                           // 0xCA3
    int nCA7;                           // 0xCA7
    int nCAB;                           // 0xCAB
    int nCAF;                           // 0xCAF
};
#pragma pack(pop)
struct Object_14036E5A0_6
{
    long long n00;                      // 0x00
};
struct Object_14036E5A0_7
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_14036E5A0_8
{
    char a00[256];
};
struct Object_14036E5A0_9
{
    char n00;                           // 0x00
};
struct Object_14036E5A0_10
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
};
struct Object_14036E5A0_11
{
    char a00[256];
};

struct Static_1403981F0
{
    Static_1403981F0();   // 0x00000001403981F0
    void* _unk0x00[1];
};
struct Allocator_140335370
{
    Allocator_140335370();   // 0x0000000140335370
};
struct Static_140385670
{
    Static_140385670(std::initializer_list<char>, const Allocator_140335370&);   // 0x0000000140385670
    ~Static_140385670();   // 0x0000000140345710
    void* _unk0x00[3];
};
struct Object_1403880B0
{
    void* sub_00000001403880B0(unsigned long long);   // 0x00000001403880B0
    void* _unk0x00[1];
};
extern unsigned char g_0000000149D2C698;   // 0x0000000149D2C698
extern unsigned char g_0000000149D2C699;   // 0x0000000149D2C699
extern unsigned char g_0000000149D2C69A;   // 0x0000000149D2C69A
extern unsigned char g_0000000149D2C69B;   // 0x0000000149D2C69B
extern unsigned char g_0000000149D2C69C;   // 0x0000000149D2C69C
extern unsigned char g_0000000149D2C69D;   // 0x0000000149D2C69D
extern int g_0000000149D2C6A0;   // 0x0000000149D2C6A0
extern unsigned char g_0000000149D2C6A4;   // 0x0000000149D2C6A4
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* sub_0000000140347B40(void*);   // 0x0000000140347B40
void* sub_0000000140348280(void*);   // 0x0000000140348280
int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_000000014036A8A0(Object_140383FB0);   // 0x000000014036A8A0
// iblis: differs an object is passed by value
void* sub_000000014037A720(void*, void*, void*);   // 0x000000014037A720
int sub_0000000140381040(char(&)[0x100], char const*, ...);   // 0x0000000140381040
void* sub_0000000140381240(void*, void*);   // 0x0000000140381240
int sub_0000000140381860(const Made_1403837F0&);   // 0x0000000140381860
// iblis: differs the caller takes one byte
void* sub_0000000140385140(void*, void*, void*);   // 0x0000000140385140
bool sub_000000014038E800(Object_14038E800*);   // 0x000000014038E800
void sub_000000014038E820(Object_14038E820*);   // 0x000000014038E820
void sub_0000000140391BE0(UNIT*, Object_140391BE0*);   // 0x0000000140391BE0
int sub_0000000140391EC0(UNIT*);   // 0x0000000140391EC0
void* sub_00000001403981F0(void*);   // 0x00000001403981F0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
bool sub_0000000140404390();   // 0x0000000140404390
void MSG_SendDwords3(unsigned char, int, int, int);   // 0x0000000140481F60
void sub_0000000140482E50();   // 0x0000000140482E50
void UNITMODE_DoUnitAction(int, void*, int, int);   // 0x000000014049B7B0
void* DATATBLS_GetLevelsTxtRecord(unsigned char, int);   // 0x00000001409AF180
int StatsGetState_1409D1C80(void*, int);   // 0x00000001409D1C80
void sub_000000014103E300();   // 0x000000014103E300
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void sub_0000000142B88060(Object_142B88060*, int);   // 0x0000000142B88060
void sub_00000001431EBFA0(int, int, int, int);   // 0x00000001431EBFA0

// 0x000000014036E5A0
void sub_000000014036E5A0()
{
    static Static_1403981F0 s_t149D2C640;
    static Static_140385670 s_t149D2C650({ 'a', 'b', 'd', 'i', 'n', 'p', 's', 'w' }, Allocator_140335370());
    static int s_t149D2C670 = ((Object_14036E5A0_5*)GetGlobalInitParams())->nC9F;
    static int s_t149D2C678 = ((Object_14036E5A0_5*)GetGlobalInitParams())->nCAB;
    static int s_t149D2C680 = ((Object_14036E5A0_5*)GetGlobalInitParams())->nCAF;
    static int s_t149D2C688 = ((Object_14036E5A0_5*)GetGlobalInitParams())->nCA3;
    static int s_t149D2C690 = ((Object_14036E5A0_5*)GetGlobalInitParams())->nCA7;
    if (!g_0000000149D2C6A4)
    {
        sub_000000014103E300();
        g_0000000149D2C6A4 = 1;
    }
    if (sub_0000000140404390())
    {
        void* pLocal6;
        *(long long*)&s_t149D2C640 = ((Object_14036E5A0_6*)sub_00000001403981F0(&pLocal6))->n00;
        return;
    }
    void* pLocal8;
    void* pLocal7;
    sub_000000014037A720(&pLocal7, sub_00000001403981F0(&pLocal8), &s_t149D2C640);
    if (g_0000000149D2C699)
    {
        void* pLocal10;
        unsigned char nLocal9 = (long long)sub_0000000140347B40(sub_0000000140381240(&pLocal10, &pLocal7)) >= 1000 ? true : false;
        if (nLocal9)
        {
            void* pLocal11;
            *(long long*)&s_t149D2C640 = ((Object_14036E5A0_6*)sub_00000001403981F0(&pLocal11))->n00;
            g_0000000149D2C699 = 0;
        }
        return;
    }
    if (g_0000000149D2C698 && !g_0000000149D2C699)
    {
        void* pLocal12 = sub_000000014039CEC0(sub_0000000140367E00());
        if (pLocal12)
        {
            void* pLocal14;
            void* pLocal13 = sub_0000000140347B40(sub_0000000140381240(&pLocal14, &pLocal7));
            unsigned char nLocal15 = (long long)pLocal13 < 0x7D0 ? true : false;
            unsigned char nLocal16 = (long long)pLocal13 >= 0x7D0 && (long long)pLocal13 < 0xBB8 ? true : false;
            unsigned char nLocal17 = (long long)pLocal13 >= 0xBB8 && (long long)pLocal13 < 0x1F40 ? true : false;
            unsigned char nLocal18 = (long long)pLocal13 >= 0x1F40 && (long long)pLocal13 < 0x2328 ? true : false;
            unsigned char nLocal19 = (long long)pLocal13 >= 0x2328 && (long long)pLocal13 < 0x2710 ? true : false;
            if (nLocal15)
            {
                void* pLocal20 = sub_0000000142B78350();
                sub_0000000142B88060((Object_142B88060*)pLocal20, 120);
            }
            else
            {
                if (nLocal16 && !g_0000000149D2C69A)
                {
                    MSG_SendDwords3((unsigned char)sub_0000000140381860(Made_1403837F0(101)), 218, !StatsGetState_1409D1C80(sub_000000014039CEC0(sub_0000000140367E00()), 218), 0);
                    g_0000000149D2C69A = 1;
                }
                else
                {
                    if (nLocal17 && !g_0000000149D2C69B)
                    {
                        sub_00000001431EBFA0(s_t149D2C678, s_t149D2C680, s_t149D2C688, s_t149D2C690);
                        g_0000000149D2C69B = 1;
                    }
                    else
                    {
                        if (nLocal18 && !g_0000000149D2C69C)
                        {
                            MSG_SendDwords3((unsigned char)sub_0000000140381860(Made_1403837F0(101)), 218, !StatsGetState_1409D1C80(sub_000000014039CEC0(sub_0000000140367E00()), 218), 0);
                            MSG_SendDwords3((unsigned char)sub_0000000140381860(Made_1403837F0(101)), 219, !StatsGetState_1409D1C80(sub_000000014039CEC0(sub_0000000140367E00()), 219), 0);
                            g_0000000149D2C69C = 1;
                        }
                        else
                        {
                            if (nLocal19 && !g_0000000149D2C69D)
                            {
                                sub_00000001431EBFA0(s_t149D2C678, s_t149D2C680, s_t149D2C688, s_t149D2C690);
                                g_0000000149D2C69D = 1;
                            }
                            else
                            {
                                if (nLocal18 || nLocal19)
                                {
                                    Object_14036E5A0_7 tLocal21;
                                    sub_0000000140391BE0((UNIT*)pLocal12, (Object_140391BE0*)(&tLocal21));
                                    UNITMODE_DoUnitAction(sub_0000000140381860(Made_1403837F0(1)), pLocal12, (int)tLocal21.f00 - 10, (int)tLocal21.f04 - 10);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    void* pLocal23;
    unsigned char nLocal22 = (long long)sub_0000000140347B40(sub_0000000140381240(&pLocal23, &pLocal7)) >= 0x3E80 ? true : false;
    if (nLocal22)
    {
        if ((void*)(long long)g_0000000149D2C6A0 >= sub_0000000140348280(&s_t149D2C650))
        {
            void* pLocal24 = sub_000000014039CEC0(sub_0000000140367E00());
            void* pLocal26;
            void* pLocal25;
            sub_000000014037A720(&pLocal25, sub_00000001403981F0(&pLocal26), &s_t149D2C640);
            void* pLocal28;
            unsigned char nLocal27 = (long long)sub_0000000140347B40(sub_0000000140381240(&pLocal28, &pLocal25)) >= 0x3E80 ? true : false;
            if (nLocal27 || sub_0000000140391EC0((UNIT*)pLocal24))
            {
                sub_0000000140482E50();
            }
            return;
        }
        unsigned long long nLocal29 = (long long)g_0000000149D2C6A0;
        ++g_0000000149D2C6A0;
        char tLocal30[256];
        sub_0000000140381040(tLocal30, "player %c", ((Object_14036E5A0_9*)((Object_1403880B0*)(&s_t149D2C650))->sub_00000001403880B0(nLocal29))->n00);
        unsigned char nLocal31;
        sub_000000014036A8A0(Object_140383FB0(tLocal30, Allocator_143E5C680(&nLocal31)));
        g_0000000149D2C69A = 0;
        g_0000000149D2C69C = 0;
        g_0000000149D2C69B = 0;
        g_0000000149D2C69D = 0;
        if (s_t149D2C670 <= 0 || s_t149D2C670 >= 138)
        {
#line 5546 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Game.cpp"
            D2_ASSERT_TEXT_MESSAGE(false, "false", "Incorrect animcapture level ID");
            sub_0000000140482E50();
            return;
        }
        int nLocal32 = s_t149D2C670;
        unsigned char nLocal33 = ((Object_14036E5A0_5*)GetGlobalInitParams())->n9CF;
        Object_14036E5A0_10* pLocal34 = (Object_14036E5A0_10*)DATATBLS_GetLevelsTxtRecord(nLocal33, nLocal32);
        if (pLocal34)
        {
            char tLocal35[256];
            sub_0000000140381040(tLocal35, "goto %i", pLocal34->n04);
            unsigned char nLocal36;
            sub_000000014036A8A0(Object_140383FB0(tLocal35, Allocator_143E5C680(&nLocal36)));
            g_0000000149D2C699 = 1;
            if (sub_000000014038E800((Object_14038E800*)sub_0000000142B78350()))
            {
                sub_000000014038E820((Object_14038E820*)sub_0000000142B78350());
            }
            g_0000000149D2C698 = 1;
        }
        void* pLocal37;
        *(long long*)&s_t149D2C640 = ((Object_14036E5A0_6*)sub_00000001403981F0(&pLocal37))->n00;
    }
}
