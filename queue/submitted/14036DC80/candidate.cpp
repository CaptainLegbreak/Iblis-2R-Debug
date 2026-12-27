// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "D2Common/CmnAccess.h"

enum class E8 : unsigned char {};
struct D2ClientGlobalsStrc;
struct Made_1403837F0;
struct Object_1403734B0;
struct Object_140383FB0;
struct Object_140391BE0;
struct UNIT;
struct Object_14036DC80;
struct Object_14036DC80_1;
struct Object_14036DC80_2;
struct Object_14036DC80_3;
struct Object_14036DC80_4;
struct Object_14036DC80_5;
struct Object_14036DC80_6;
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
    void* _unk0x00[35];
};
#pragma pack(push, 1)
struct Object_14036DC80
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
    char _unk0x9D0[0x51B];
    E8 nEEB;                            // 0xEEB
    char _unk0xEEC[0x419];
    int n1305;                          // 0x1305
    unsigned char n1309;                // 0x1309
    char _unk0x130A[0x30D];
    int n1617;                          // 0x1617
    char _unk0x161B[0x30C];
    unsigned char n1927;                // 0x1927
};
#pragma pack(pop)
struct Object_14036DC80_1
{
    long long n00;                      // 0x00
};
struct Object_14036DC80_2
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_14036DC80_3
{
    int n00;                            // 0x00
};
struct Object_14036DC80_4
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
    char _unk0x06[0x7];
    unsigned char n0D;                  // 0x0D
    char _unk0x0E[0xEF];
    unsigned char nFD;                  // 0xFD
};
struct Object_14036DC80_5
{
    long long _unk0x00[98];
};
struct Object_14036DC80_6
{
    long long _unk0x00[32];
};

struct Static_1403981F0
{
    Static_1403981F0();   // 0x00000001403981F0
    void* _unk0x00[1];
};
struct Static_1403858C0
{
    Static_1403858C0();   // 0x00000001403858C0
    ~Static_1403858C0();   // 0x0000000140387490
    void* _unk0x00[1];
};
struct Object_140388510
{
    void* sub_0000000140388510(unsigned long long);   // 0x0000000140388510
    void* _unk0x00[1];
};
extern int g_0000000149D2C5F0;   // 0x0000000149D2C5F0
extern int g_0000000149D2C618;   // 0x0000000149D2C618
extern unsigned char g_0000000149D2C61C;   // 0x0000000149D2C61C
extern unsigned char g_0000000149D2C61D;   // 0x0000000149D2C61D
extern unsigned char g_0000000149D2C61E;   // 0x0000000149D2C61E
extern unsigned char g_0000000149D2C61F;   // 0x0000000149D2C61F
extern unsigned char g_0000000149D2C638;   // 0x0000000149D2C638
extern unsigned char g_0000000149D2C639;   // 0x0000000149D2C639
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* Allocator_143E5C680(void*);   // 0x0000000140335370
int sub_0000000140340B00(void*, void*, ...);   // 0x0000000140340B00
void* sub_0000000140347B40(void*);   // 0x0000000140347B40
bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_000000014036A8A0(Object_140383FB0);   // 0x000000014036A8A0
// iblis: differs an object is passed by value
void sub_000000014036AB20();   // 0x000000014036AB20
unsigned char sub_0000000140373290(int);   // 0x0000000140373290
bool sub_00000001403734B0(int, Object_1403734B0*);   // 0x00000001403734B0
void sub_00000001403735C0(void*);   // 0x00000001403735C0
void* sub_000000014037A720(void*, void*, void*);   // 0x000000014037A720
int sub_0000000140381040(char(&)[0x100], char const*, ...);   // 0x0000000140381040
void* sub_0000000140381240(void*, void*);   // 0x0000000140381240
int sub_0000000140381860(const Made_1403837F0&);   // 0x0000000140381860
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140391EC0(UNIT*);   // 0x0000000140391EC0
void* sub_00000001403981F0(void*);   // 0x00000001403981F0
void* sub_000000014039A1F0(void*);   // 0x000000014039A1F0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
bool sub_0000000140404390();   // 0x0000000140404390
void sub_0000000140482E50();   // 0x0000000140482E50
void UNITMODE_DoUnitAction(int, void*, int, int);   // 0x000000014049B7B0
void* DATATBLS_GetLevelsTxtRecord(unsigned char, int);   // 0x00000001409AF180
void sub_00000001409D53C0(UNIT*, int, int);   // 0x00000001409D53C0
void sub_000000014103E300();   // 0x000000014103E300
void sub_0000000142AB9600(int);   // 0x0000000142AB9600
void sub_0000000142AB9890();   // 0x0000000142AB9890
void sub_0000000142AB9C00(void*, int, unsigned char);   // 0x0000000142AB9C00
void sub_0000000142AB9D30();   // 0x0000000142AB9D30
void sub_0000000142AB9FB0();   // 0x0000000142AB9FB0

// 0x000000014036DC80
void sub_000000014036DC80()
{
    static Static_1403981F0 s_t149D2C5E0;
    static Static_1403858C0 s_t149D2C5F8;
    void* pLocal1 = &((Object_14036DC80*)GetGlobalInitParams())->n1309;
    static int s_t149D2C620 = ((Object_14036DC80*)GetGlobalInitParams())->n1305 * 1000;
    static Static_1403981F0 s_t149D2C628;
    if (!g_0000000149D2C639)
    {
        sub_000000014103E300();
        g_0000000149D2C639 = 1;
    }
    if (sub_0000000140404390())
    {
        void* pLocal2;
        *(long long*)&s_t149D2C5E0 = ((Object_14036DC80_1*)sub_00000001403981F0(&pLocal2))->n00;
        return;
    }
    void* pLocal4;
    void* pLocal3;
    sub_000000014037A720(&pLocal3, sub_00000001403981F0(&pLocal4), &s_t149D2C5E0);
    if (g_0000000149D2C61C)
    {
        if (g_0000000149D2C61E)
        {
            void* pLocal6;
            unsigned char nLocal5 = (long long)sub_0000000140347B40(sub_0000000140381240(&pLocal6, &pLocal3)) >= 0x7D0 ? true : false;
            if (nLocal5)
            {
                void* pLocal7;
                *(long long*)&s_t149D2C5E0 = ((Object_14036DC80_1*)sub_00000001403981F0(&pLocal7))->n00;
                g_0000000149D2C61E = 0;
            }
            return;
        }
        if (g_0000000149D2C61D)
        {
            if (!g_0000000149D2C638)
            {
                int nLocal8 = ((Object_14036DC80*)GetGlobalInitParams())->n1617;
                g_0000000149D2C638 = 1;
                bool nLocal9 = nLocal8 > 0;
                if (nLocal9)
                {
                    int nLocal10 = g_0000000149D2C618;
                    unsigned char nLocal11 = ((Object_14036DC80*)GetGlobalInitParams())->n9CF;
                    void* pLocal12 = DATATBLS_GetLevelsTxtRecord(nLocal11, nLocal10);
                    if (sub_00000001403734B0(nLocal8, (Object_1403734B0*)pLocal12))
                    {
                        g_0000000149D2C61E = 1;
                        return;
                    }
                }
                else
                {
                    if (sub_0000000140373290(g_0000000149D2C618))
                    {
                        g_0000000149D2C61E = 1;
                        return;
                    }
                }
            }
            void* pLocal13 = sub_000000014039CEC0(sub_0000000140367E00());
            if (pLocal13)
            {
                if (!g_0000000149D2C61F)
                {
                    sub_00000001409D53C0((UNIT*)pLocal13, 64, -1);
                    g_0000000149D2C61F = 1;
                    void* pLocal14;
                    *(long long*)&s_t149D2C628 = ((Object_14036DC80_1*)sub_00000001403981F0(&pLocal14))->n00;
                }
                else
                {
                    if (!sub_0000000140391EC0((UNIT*)pLocal13))
                    {
                        void* pLocal15;
                        void* pLocal16;
                        sub_000000014037A720(&pLocal15, sub_00000001403981F0(&pLocal16), &s_t149D2C628);
                        void* pLocal18;
                        unsigned char nLocal17 = (long long)sub_0000000140347B40(sub_0000000140381240(&pLocal18, &pLocal15)) >= 0x5DC ? true : false;
                        if (nLocal17 && ((Object_14036DC80*)GetGlobalInitParams())->n1927)
                        {
                            Object_14036DC80_2 tLocal19;
                            sub_0000000140391BE0((UNIT*)pLocal13, (D2ScreenPosStrc*)((Object_140391BE0*)(&tLocal19)));
                            UNITMODE_DoUnitAction(sub_0000000140381860(Made_1403837F0(12)), pLocal13, (int)tLocal19.f00 + 1, (int)tLocal19.f04);
                            unsigned char nLocal20;
                            sub_000000014036A8A0(Object_140383FB0((void*)"setmana 100", Allocator_143E5C680(&nLocal20)));
                            void* pLocal21;
                            *(long long*)&s_t149D2C628 = ((Object_14036DC80_1*)sub_00000001403981F0(&pLocal21))->n00;
                        }
                    }
                }
            }
            sub_0000000142AB9D30();
        }
        void* pLocal23;
        unsigned char nLocal22 = (long long)sub_0000000140347B40(sub_0000000140381240(&pLocal23, &pLocal3)) >= (long long)s_t149D2C620 ? true : false;
        if (nLocal22)
        {
            if (g_0000000149D2C61D)
            {
                g_0000000149D2C638 = 0;
                sub_0000000142AB9FB0();
                g_0000000149D2C61D = 0;
            }
            if ((void*)(long long)g_0000000149D2C5F0 >= sub_000000014039A1F0(&s_t149D2C5F8))
            {
                void* pLocal24 = sub_000000014039CEC0(sub_0000000140367E00());
                void* pLocal26;
                void* pLocal25;
                sub_000000014037A720(&pLocal25, sub_00000001403981F0(&pLocal26), &s_t149D2C628);
                void* pLocal28;
                unsigned char nLocal27 = (long long)sub_0000000140347B40(sub_0000000140381240(&pLocal28, &pLocal25)) >= 0xBB8 ? true : false;
                if (nLocal27 || sub_0000000140391EC0((UNIT*)pLocal24))
                {
                    sub_0000000142AB9890();
                    sub_0000000140482E50();
                }
                return;
            }
            unsigned long long nLocal29 = (long long)g_0000000149D2C5F0;
            ++g_0000000149D2C5F0;
            g_0000000149D2C618 = ((Object_14036DC80_3*)((Object_140388510*)(&s_t149D2C5F8))->sub_0000000140388510(nLocal29))->n00;
            int nLocal30 = g_0000000149D2C618;
            unsigned char nLocal31 = ((Object_14036DC80*)GetGlobalInitParams())->n9CF;
            Object_14036DC80_4* pLocal32 = (Object_14036DC80_4*)DATATBLS_GetLevelsTxtRecord(nLocal31, nLocal30);
            if (pLocal32)
            {
                int nLocal33 = pLocal32->n0D + 1;
                Object_14036DC80_5 tLocal34;
                sub_0000000140340B00(&tLocal34, (void*)"Act_%i_%s", nLocal33, &pLocal32->nFD);
                Object_14036DC80_6 tLocal35;
                sub_0000000140381040(*(char(*)[0x100])&tLocal35, "goto %i", pLocal32->n04);
                unsigned char nLocal36;
                sub_000000014036A8A0(Object_140383FB0(&tLocal35, Allocator_143E5C680(&nLocal36)));
                g_0000000149D2C61E = 1;
                if (!bcIsStrNullOrEmpty((char*)pLocal1))
                {
                    sub_0000000142AB9C00(pLocal1, nLocal33, ((Object_14036DC80*)GetGlobalInitParams())->nEEB != E8() ? true : false);
                }
                else
                {
                    sub_0000000142AB9C00(&tLocal34, nLocal33, ((Object_14036DC80*)GetGlobalInitParams())->nEEB != E8() ? true : false);
                }
                g_0000000149D2C61D = 1;
                void* pLocal37;
                *(long long*)&s_t149D2C5E0 = ((Object_14036DC80_1*)sub_00000001403981F0(&pLocal37))->n00;
            }
        }
        return;
    }
    void* pLocal39;
    unsigned char nLocal38 = (long long)sub_0000000140347B40(sub_0000000140381240(&pLocal39, &pLocal3)) >= 0x7D0 ? true : false;
    if (nLocal38)
    {
        g_0000000149D2C61C = 1;
        unsigned char nLocal40;
        sub_000000014036A8A0(Object_140383FB0((void*)"invincible 1", Allocator_143E5C680(&nLocal40)));
        unsigned char nLocal41;
        sub_000000014036A8A0(Object_140383FB0((void*)"player s", Allocator_143E5C680(&nLocal41)));
        unsigned char nLocal42;
        sub_000000014036A8A0(Object_140383FB0((void*)"allskills 5", Allocator_143E5C680(&nLocal42)));
        unsigned char nLocal43;
        sub_000000014036A8A0(Object_140383FB0((void*)"mongod 1", Allocator_143E5C680(&nLocal43)));
        sub_00000001403735C0(&s_t149D2C5F8);
        sub_000000014036AB20();
        sub_0000000142AB9600(1);
    }
}
