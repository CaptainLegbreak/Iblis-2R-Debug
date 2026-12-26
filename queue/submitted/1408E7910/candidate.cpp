// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// A check whose report gets a message and the variables it speaks of.
#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2AssertSite;
struct D2DataTablesStrc;
struct D2SkillsTxt;
struct Element_1403C02D0;
struct Object_1403353E0;
struct Object_1403363A0;
struct Object_140384160;
struct Object_1408EC400_1;
struct Object_1409D76F0;
struct UNIT;
struct Object_1408E7910;
struct Object_1408E7910_1;
struct Object_1408E7910_2;
struct Object_1408E7910_3;
struct Object_1408E7910_4;
struct Object_1408E7910_5;
struct Object_1408E7910_6;
struct Object_1408E7910_7;
struct Object_1408E7910_8;
struct Object_1408E7910_9;
struct Object_1408E7910_10;
struct Object_1408E7910_11;
struct Object_1408E7910_12;
struct Object_1408E7910_13;
struct Object_1408E7910_14;
struct Object_1408E7910_15;
struct Object_1408E7910_16;
struct Object_1408E7910_17;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_1403353E0
{
    Object_1403353E0(void const*, unsigned long long);   // 0x00000001403353E0
    Object_1403353E0(const Object_1403353E0&);
    void* _unk0x00[5];
};
struct Object_140339790
{
    Object_140339790(void*);   // 0x0000000140339790
    Object_140339790(const Object_140339790&);
    void* _unk0x00[5];
};
struct Object_1408E7910
{
    char _unk0x00[0x32];
    unsigned char n32;                  // 0x32
    unsigned char n33;                  // 0x33
    unsigned short n34;                 // 0x34
    unsigned short n36;                 // 0x36
    unsigned short n38;                 // 0x38
    char _unk0x3A[0x2];
    unsigned char n3C;                  // 0x3C
    unsigned char n3D;                  // 0x3D
    unsigned short n3E;                 // 0x3E
    unsigned short n40;                 // 0x40
    unsigned short n42;                 // 0x42
};
struct Object_1408E7910_1
{
    char _unk0x00[0x54];
    unsigned short n54;                 // 0x54
};
struct Object_1408E7910_2
{
    long long _unk0x00[5];
};
struct Object_1408E7910_3
{
    char _unk0x00[0x56];
    unsigned short a56[3];
    unsigned short n5C;                 // 0x5C
};
struct Object_1408E7910_4
{
    long long _unk0x00[5];
};
struct Object_1408E7910_5
{
    char _unk0x00[0x14D0];
    int n14D0;                          // 0x14D0
    int n14D4;                          // 0x14D4
};
struct Object_1408E7910_6
{
    char _unk0x00[0x128];
    unsigned short n128;                // 0x128
    unsigned char n12A;                 // 0x12A
};
struct Object_1408E7910_7
{
    long long _unk0x00[34];
};
struct Object_1408E7910_8
{
    int n00;                            // 0x00
};
struct Object_1408E7910_9
{
    long long _unk0x00[5];
};
struct Object_1408E7910_10
{
    long long _unk0x00[5];
};
struct Object_1408E7910_11
{
    long long _unk0x00[5];
};
struct Object_1408E7910_12
{
    long long _unk0x00[5];
};
struct Object_1408E7910_13
{
    char _unk0x00[0x14D0];
    int n14D0;                          // 0x14D0
    int n14D4;                          // 0x14D4
};
struct Object_1408E7910_14
{
    long long _unk0x00[5];
};
struct Object_1408E7910_15
{
    char _unk0x00[0x5C];
    unsigned short n5C;                 // 0x5C
};
struct Object_1408E7910_16
{
    char _unk0x00[0x2C];
    char n2C;                           // 0x2C
};
struct Object_1408E7910_17
{
    long long _unk0x00[5];
};

struct Vector_1403C02D0
{
    Element_1403C02D0& operator[](unsigned long long);   // 0x00000001403C02D0
    void* _unk0x00[1];
};
extern char g_0000000145CB545E[];   // 0x0000000145CB545E
extern char g_0000000145CB5462[];   // 0x0000000145CB5462
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001403363A0(Object_1403363A0*, void*);   // 0x00000001403363A0
void* c_str(void*);   // 0x000000014033DC20
bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
int sub_0000000140362420(void*, void*, void*, ...);   // 0x0000000140362420
void* sub_0000000140363840(void*);   // 0x0000000140363840
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_000000014038E4C0(unsigned char, int);   // 0x000000014038E4C0
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* sub_000000014038E6C0(unsigned char, int);   // 0x000000014038E6C0
void* sub_0000000140396240(void*);   // 0x0000000140396240
void* sub_0000000140397710(void*);   // 0x0000000140397710
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_00000001403B8000(void*);   // 0x00000001403B8000
void* sub_00000001403BE0C0(void*, void*);   // 0x00000001403BE0C0
void* sub_00000001403C2FA0(long long*, long long, long long);   // 0x00000001403C2FA0
void* sub_000000014040D1B0(void*, void*);   // 0x000000014040D1B0
void* sub_000000014040D2D0(void*, void*);   // 0x000000014040D2D0
int sub_00000001404AA320(int*);   // 0x00000001404AA320
int bcSPrintf(void*, void*, void*, ...);   // 0x00000001404D1230
int DataTablesGetNumSkills(unsigned char);   // 0x00000001404D4850
void* sub_0000000140502C70(int*, int*, int*);   // 0x0000000140502C70
bool sub_0000000140529620(D2AssertSite*, const char*, const void*);   // 0x0000000140529620
// iblis: differs the variables are handed on by their address
int sub_0000000140848570(unsigned char, int, int);   // 0x0000000140848570
bool sub_000000014084A5E0(unsigned char, void*, void*, void*, int, int, int, int, int, unsigned char);   // 0x000000014084A5E0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_00000001408E2650(void*, char*, int);   // 0x00000001408E2650
void sub_00000001408E5040(void*, int, int, Object_1403353E0, unsigned char);   // 0x00000001408E5040
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_00000001408E5040(void*, int, int, Object_140339790, unsigned char);   // 0x00000001408E5040
// iblis: differs an object is passed by value
void* sub_00000001408EC310(void*);   // 0x00000001408EC310
void sub_00000001408EC3C0(void*, void*, void*);   // 0x00000001408EC3C0
unsigned long long sub_00000001408EC400(unsigned long long, void*, Object_1408EC400_1*);   // 0x00000001408EC400
void sub_00000001408ECCA0(void*);   // 0x00000001408ECCA0
void sub_00000001408ECD60(void*);   // 0x00000001408ECD60
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
int sub_00000001409D76F0(unsigned char, int, Object_1409D76F0*);   // 0x00000001409D76F0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_0000000140B1C740(unsigned char, int, int, int);   // 0x0000000140B1C740
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
int sub_0000000141610E80(void*, void*, void*, void*, void*);   // 0x0000000141610E80
void sub_0000000141610FB0(void*, void*, void*, int, int, void*);   // 0x0000000141610FB0
int sub_0000000141611090(void*, void*, void*, int, void*, void*);   // 0x0000000141611090
int sub_0000000141611100(void*, void*, void*, void*, void*, void*);   // 0x0000000141611100
int sub_00000001416111E0(void*, void*, void*, int, void*, int, int);   // 0x00000001416111E0
void* sub_0000000143776370(void*, unsigned long long);   // 0x0000000143776370
int SStrPrintf(char*, unsigned long long, char const*, ...);   // 0x00000001437DCF20
extern "C" unsigned long long strlen(const char*);

// 0x00000001408E7910
bool sub_00000001408E7910(void* pArg1, Object_1408E7910* pArg2, int nArg3, int nArg4, int nArg5, unsigned char nArg6, void* pArg7, int nArg8)
{
    void* pLocal1 = 0;
    int nLocal2 = pArg2->n32;
    int nLocal3 = pArg2->n33;
    unsigned short nLocal4 = pArg2->n38;
    unsigned char nLocal5 = UnitGetGameVersion((UNIT const*)pArg1);
    switch (nArg8)
    {
    case 2:
    {
        nLocal2 = 30;
        break;
    }
    case 3:
    {
        nLocal2 = 31;
    }
    }
    if (nArg6)
    {
        nLocal2 = pArg2->n3C;
        nLocal3 = pArg2->n3D;
        nLocal4 = pArg2->n42;
        if (nArg3 >= 0)
        {
            pLocal1 = sub_0000000140F44550(pArg2->n3E);
        }
        else
        {
            pLocal1 = sub_0000000140F44550(pArg2->n40);
        }
    }
    else
    {
        if (nArg3 >= 0)
        {
            pLocal1 = sub_0000000140F44550(pArg2->n34);
        }
        else
        {
            pLocal1 = sub_0000000140F44550(pArg2->n36);
        }
    }
    char aLocal6[16];
    SStrPrintf((char*)aLocal6, 10, "%i", nArg3);
    char aLocal7[16];
    SStrPrintf((char*)aLocal7, 10, "%i", nArg4);
    void* pLocal8 = StrGetStringByKey(Object_140384160((void*)"percent"));
    void* pLocal9 = StrGetStringByKey(Object_140384160((void*)"space"));
    void* pLocal10 = StrGetStringByKey(Object_140384160((void*)"plus"));
    char aLocal11[256] = "";
    unsigned char nLocal12;
    sub_00000001408E5040(aLocal11, nArg3, nArg4, Object_1403353E0(g_0000000145CB545E, (unsigned long long)Allocator_143E5C680(&nLocal12)), 1);
    switch (nLocal2)
    {
    case 1:
    case 6:
    case 12:
    {
        char aLocal13[256] = "";
        if (nArg3 > 0)
        {
            if (nLocal2 == 12)
            {
                if (nArg3 > 1)
                {
                    sub_00000001403BE0C0(aLocal13, pLocal10);
                    sub_000000014040D1B0(aLocal13, aLocal11);
                }
            }
            else
            {
                sub_00000001403BE0C0(aLocal13, pLocal10);
                sub_000000014040D1B0(aLocal13, aLocal11);
            }
        }
        else
        {
            sub_00000001403BE0C0(aLocal13, aLocal11);
        }
        if (nLocal3 == 1)
        {
            sub_00000001403BE0C0(pArg7, aLocal13);
            sub_000000014040D1B0(pArg7, pLocal9);
            sub_000000014040D1B0(pArg7, pLocal1);
        }
        else
        {
            if (nLocal3 == 2)
            {
                sub_00000001403BE0C0(pArg7, pLocal1);
                sub_000000014040D1B0(pArg7, pLocal9);
                sub_000000014040D1B0(pArg7, aLocal13);
            }
        }
        break;
    }
    case 4:
    case 8:
        if (nLocal3 == 1)
        {
            if (nArg3 >= 0)
            {
                sub_00000001403BE0C0(pArg7, pLocal10);
            }
            else
            {
                ((unsigned char*)pArg7)[0] = 0;
            }
            sub_000000014040D1B0(pArg7, aLocal11);
            sub_000000014040D1B0(pArg7, pLocal8);
            sub_000000014040D1B0(pArg7, pLocal9);
            sub_000000014040D1B0(pArg7, pLocal1);
        }
        else
        {
            if (nLocal3 == 2)
            {
                sub_00000001403BE0C0(pArg7, pLocal1);
                sub_000000014040D1B0(pArg7, pLocal9);
                if (nArg3 >= 0)
                {
                    sub_000000014040D1B0(pArg7, pLocal10);
                }
                sub_000000014040D1B0(pArg7, aLocal11);
                sub_000000014040D1B0(pArg7, pLocal8);
            }
            else
            {
                sub_00000001403BE0C0(pArg7, pLocal1);
            }
        }
        break;
    case 20:
    case 21:
        nArg3 = -nArg3;
        nArg4 = -nArg4;
        unsigned char nLocal14;
        sub_00000001408E5040(aLocal11, nArg3, nArg4, Object_1403353E0(g_0000000145CB5462, (unsigned long long)Allocator_143E5C680(&nLocal14)), 1);
        if (nLocal3 == 1)
        {
            if (nArg3 >= 0)
            {
                sub_00000001403BE0C0(pArg7, pLocal10);
            }
            else
            {
                ((unsigned char*)pArg7)[0] = 0;
            }
            sub_000000014040D1B0(pArg7, aLocal11);
            sub_000000014040D1B0(pArg7, pLocal8);
            sub_000000014040D1B0(pArg7, pLocal9);
            sub_000000014040D1B0(pArg7, pLocal1);
        }
        else
        {
            if (nLocal3 == 2)
            {
                sub_00000001403BE0C0(pArg7, pLocal1);
                sub_000000014040D1B0(pArg7, pLocal9);
                if (nArg3 >= 0)
                {
                    sub_000000014040D1B0(pArg7, pLocal10);
                }
                sub_000000014040D1B0(pArg7, aLocal11);
                sub_000000014040D1B0(pArg7, pLocal8);
            }
            else
            {
                sub_00000001403BE0C0(pArg7, pLocal1);
            }
        }
        break;
    case 2:
    case 7:
        if (nLocal3 == 1)
        {
            sub_00000001403BE0C0(pArg7, aLocal11);
            sub_000000014040D1B0(pArg7, pLocal8);
            sub_000000014040D1B0(pArg7, pLocal9);
            sub_000000014040D1B0(pArg7, pLocal1);
        }
        else
        {
            if (nLocal3 == 2)
            {
                sub_00000001403BE0C0(pArg7, pLocal1);
                sub_000000014040D1B0(pArg7, pLocal9);
                sub_000000014040D1B0(pArg7, aLocal11);
                sub_000000014040D1B0(pArg7, pLocal8);
            }
            else
            {
                sub_00000001403BE0C0(pArg7, pLocal1);
            }
        }
        break;
    case 3:
    case 9:
        if (nLocal3 == 1)
        {
            sub_00000001403BE0C0(pArg7, aLocal11);
            sub_000000014040D1B0(pArg7, pLocal9);
            sub_000000014040D1B0(pArg7, pLocal1);
        }
        else
        {
            if (nLocal3 == 2)
            {
                sub_00000001403BE0C0(pArg7, pLocal1);
                sub_000000014040D1B0(pArg7, pLocal9);
                sub_000000014040D1B0(pArg7, aLocal11);
            }
            else
            {
                sub_00000001403BE0C0(pArg7, pLocal1);
            }
        }
        break;
    case 13:
    {
        if (!nArg3)
        {
            return false;
        }
        int nLocal15 = nArg5;
        Object_1408E7910_1* pLocal16 = (Object_1408E7910_1*)sub_000000014038E4C0(nLocal5, nLocal15);
        if (!pLocal16)
        {
            return false;
        }
        pLocal1 = sub_0000000140F44550(pLocal16->n54);
        char aLocal17[256] = "";
        sub_00000001403BE0C0(aLocal17, pLocal1);
            Object_1408E7910_2 tLocal18;
        sub_00000001408E2650(&tLocal18, (char*)aLocal17, 0);
        sub_00000001408E5040(aLocal11, nArg3, nArg4, Object_140339790(&tLocal18), 1);
        bcSPrintf(pArg7, (void*)256, aLocal17, aLocal11);
        FreeBuffer(*(Buffer*)(&tLocal18));
        break;
    }
    case 14:
    {
        int nLocal19 = nArg5 >> 3;
        int nLocal20 = nArg5 & 7;
        Object_1408E7910_3* pLocal21 = (Object_1408E7910_3*)sub_000000014038E4C0(nLocal5, nLocal19);
        if (!pLocal21)
        {
            return false;
        }
#line 719 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\mods.cpp"
        D2_ASSERT_TEXT(nLocal20 >= 0 && nLocal20 < 3, "nTab >= 0 && nTab < NUM_SKILLTABS");
        if (nLocal20 < 0 || nLocal20 >= 3)
        {
            return false;
        }
        char aLocal22[256] = "";
        sub_00000001403BE0C0(aLocal22, sub_0000000140F44550(pLocal21->a56[nLocal20]));
            Object_1408E7910_4 tLocal23;
        sub_00000001408E2650(&tLocal23, (char*)aLocal22, 0);
        sub_00000001408E5040(aLocal11, nArg3, nArg4, Object_140339790(&tLocal23), 1);
        bcSPrintf(pArg7, (void*)256, aLocal22, aLocal11);
        sub_000000014040D1B0(pArg7, pLocal9);
        sub_000000014040D1B0(pArg7, sub_0000000140F44550(pLocal21->n5C));
        FreeBuffer(*(Buffer*)(&tLocal23));
        break;
    }
    case 15:
    {
        Object_1408E7910_5* pLocal24 = (Object_1408E7910_5*)DataTablesGetInstance(nLocal5);
        int nLocal25 = nArg5 >> pLocal24->n14D0;
        int nLocal26 = nArg5 & pLocal24->n14D4;
        int nLocal27 = sub_0000000140B1C740(nLocal5, nArg4, 99, nLocal25);
        int nLocal28 = nArg3;
        if (nLocal25 <= 0 || nLocal25 >= DataTablesGetNumSkills(nLocal5))
        {
            return false;
        }
        void* pLocal29 = sub_0000000140F44550((unsigned short)sub_0000000140848570(nLocal5, nLocal25, 0));
        Object_1408E7910_6* pLocal30 = (Object_1408E7910_6*)sub_000000014038E6C0(nLocal5, nLocal25);
        if (pLocal30 && pLocal30->n128 != 0x1506)
        {
            void* pLocal31 = (void*)SKILLS_GetSkillsTxtRecord(nLocal5, nLocal25);
            void* pLocal32 = sub_0000000140F44550(pLocal30->n128);
            if (pLocal31 && !bcIsStrNullOrEmpty((char*)pLocal32))
            {
                void* pLocal33 = (void*)strlen((const char*)pLocal32);
                    Object_1408E7910_7 tLocal34;
                sub_00000001408ECCA0(&tLocal34);
                void* pLocal35 = sub_0000000140F44550(0x109C);
                int nLocal36 = 6;
                int nLocal37 = 0;
                int nLocal38 = pLocal30->n12A;
                int nLocal39 = ((Object_1408E7910_8*)sub_0000000140502C70(&nLocal38, &nLocal37, &nLocal36))->n00;
                int nLocal40 = 0;
                for (; nLocal40 < nLocal39; ++nLocal40)
                {
                        char aLocal41[2048];
                    sub_00000001408EC310(aLocal41);
                    sub_000000014040D2D0(aLocal41, pLocal35);
                    if (sub_000000014084A5E0(nLocal5, pArg1, aLocal41, pLocal31, nLocal25, nLocal26, 0, nLocal40, 0, 0))
                    {
                        unsigned long long nLocal42 = (unsigned long long)sub_0000000143776370(aLocal41, 0x800);
                        if ((char*)pLocal33 + nLocal42 >= (void*)256)
                        {
                            break;
                        }
                            unsigned char nLocal44;
                            Object_1408E7910_9 tLocal43;
                        String_143E5C680(&tLocal43, aLocal41, (unsigned long long)Allocator_143E5C680(&nLocal44));
                        sub_00000001403363A0((Object_1403363A0*)(&tLocal34), &tLocal43);
                        FreeBuffer(*(Buffer*)(&tLocal43));
                        void* pLocal45 = &((Vector_1403C02D0*)(&tLocal34))->operator[]((long long)nLocal40);
                        void* pLocal46 = sub_0000000140397710(&((Vector_1403C02D0*)(&tLocal34))->operator[]((long long)nLocal40));
                        unsigned char nLocal47 = 10;
                        void* pLocal48 = sub_0000000140397710(&((Vector_1403C02D0*)(&tLocal34))->operator[]((long long)nLocal40));
                        void* pLocal49 = sub_0000000140396240(&((Vector_1403C02D0*)(&tLocal34))->operator[]((long long)nLocal40));
                        long long nLocal50 = (long long)sub_00000001408EC400((unsigned long long)pLocal49, pLocal48, (Object_1408EC400_1*)(&nLocal47));
                        sub_00000001403C2FA0((long long*)pLocal45, nLocal50, (long long)pLocal46);
                        pLocal33 = (char*)pLocal33 + (long long)sub_0000000140363840(&((Vector_1403C02D0*)(&tLocal34))->operator[]((long long)nLocal40));
                    }
                }
#line 785 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\mods.cpp"
                D2_ASSERT_TEXT((void*)(long long)nLocal39 == sub_00000001403B8000(&tLocal34), "descLineCount == descLines.size()");
                if ((void*)(long long)nLocal39 == sub_00000001403B8000(&tLocal34))
                {
                    switch ((unsigned long long)sub_00000001403B8000(&tLocal34))
                    {
                    case 0:
                        sub_00000001408EC3C0(pArg7, pLocal32, (void*)256);
                        break;
                    case 1:
                        sub_0000000140362420(pArg7, (void*)256, pLocal32, c_str(&((Vector_1403C02D0*)(&tLocal34))->operator[](0)));
                        break;
                    case 2:
                    {
                        void* pLocal51 = c_str(&((Vector_1403C02D0*)(&tLocal34))->operator[](1));
                        void* pLocal52 = c_str(&((Vector_1403C02D0*)(&tLocal34))->operator[](0));
                        sub_0000000140362420(pArg7, (void*)256, pLocal32, pLocal52, pLocal51);
                        break;
                    }
                    case 3:
                    {
                        void* pLocal53 = c_str(&((Vector_1403C02D0*)(&tLocal34))->operator[](2));
                        void* pLocal54 = c_str(&((Vector_1403C02D0*)(&tLocal34))->operator[](1));
                        void* pLocal55 = c_str(&((Vector_1403C02D0*)(&tLocal34))->operator[](0));
                        sub_0000000140362420(pArg7, (void*)256, pLocal32, pLocal55, pLocal54, pLocal53);
                        break;
                    }
                    case 4:
                    {
                        void* pLocal56 = c_str(&((Vector_1403C02D0*)(&tLocal34))->operator[](3));
                        void* pLocal57 = c_str(&((Vector_1403C02D0*)(&tLocal34))->operator[](2));
                        void* pLocal58 = c_str(&((Vector_1403C02D0*)(&tLocal34))->operator[](1));
                        void* pLocal59 = c_str(&((Vector_1403C02D0*)(&tLocal34))->operator[](0));
                        sub_0000000140362420(pArg7, (void*)256, pLocal32, pLocal59, pLocal58, pLocal57, pLocal56);
                        break;
                    }
                    case 5:
                    {
                        void* pLocal60 = c_str(&((Vector_1403C02D0*)(&tLocal34))->operator[](4));
                        void* pLocal61 = c_str(&((Vector_1403C02D0*)(&tLocal34))->operator[](3));
                        void* pLocal62 = c_str(&((Vector_1403C02D0*)(&tLocal34))->operator[](2));
                        void* pLocal63 = c_str(&((Vector_1403C02D0*)(&tLocal34))->operator[](1));
                        void* pLocal64 = c_str(&((Vector_1403C02D0*)(&tLocal34))->operator[](0));
                        sub_0000000140362420(pArg7, (void*)256, pLocal32, pLocal64, pLocal63, pLocal62, pLocal61, pLocal60);
                        break;
                    }
                    case 6:
                    {
                        void* pLocal65 = c_str(&((Vector_1403C02D0*)(&tLocal34))->operator[](5));
                        void* pLocal66 = c_str(&((Vector_1403C02D0*)(&tLocal34))->operator[](4));
                        void* pLocal67 = c_str(&((Vector_1403C02D0*)(&tLocal34))->operator[](3));
                        void* pLocal68 = c_str(&((Vector_1403C02D0*)(&tLocal34))->operator[](2));
                        void* pLocal69 = c_str(&((Vector_1403C02D0*)(&tLocal34))->operator[](1));
                        void* pLocal70 = c_str(&((Vector_1403C02D0*)(&tLocal34))->operator[](0));
                        sub_0000000140362420(pArg7, (void*)256, pLocal32, pLocal70, pLocal69, pLocal68, pLocal67, pLocal66, pLocal65);
                    }
                    }
                }
                sub_00000001408ECD60(&tLocal34);
            }
        }
        else
        {
            if (nLocal26 >= nLocal27)
            {
                sub_0000000141610FB0(pArg7, (void*)256, sub_0000000140F44550(pArg2->n34), nLocal28, nLocal27, pLocal29);
            }
            else
            {
                char aLocal71[256] = "";
                sub_00000001403BE0C0(aLocal71, sub_0000000140F44550(pArg2->n34));
                    Object_1408E7910_10 tLocal72;
                sub_00000001408E2650(&tLocal72, (char*)aLocal71, 1);
                sub_00000001408E5040(aLocal11, nLocal26, nLocal27, Object_140339790(&tLocal72), 1);
                sub_0000000141611090(pArg7, (void*)256, aLocal71, nLocal28, aLocal11, pLocal29);
                FreeBuffer(*(Buffer*)(&tLocal72));
            }
        }
        break;
    }
    case 16:
    {
        int nLocal73 = nArg5;
        void* pLocal74 = sub_0000000140F44550((unsigned short)sub_0000000140848570(nLocal5, nLocal73, 0));
        if (!pLocal74)
        {
            return false;
        }
        char aLocal75[256] = "";
        sub_00000001403BE0C0(aLocal75, pLocal1);
            Object_1408E7910_11 tLocal76;
        sub_00000001408E2650(&tLocal76, (char*)aLocal75, 0);
        sub_00000001408E5040(aLocal11, nArg3, nArg4, Object_140339790(&tLocal76), 1);
        sub_0000000141610E80(pArg7, (void*)256, aLocal75, aLocal11, pLocal74);
        FreeBuffer(*(Buffer*)(&tLocal76));
        break;
    }
    case 29:
        nArg3 = sub_00000001404AA320(&nArg3);
        nArg4 = sub_00000001404AA320(&nArg4);
    case 19:
    {
        char aLocal77[256] = "";
        sub_00000001403BE0C0(aLocal77, pLocal1);
            Object_1408E7910_12 tLocal78;
        sub_00000001408E2650(&tLocal78, (char*)aLocal77, 0);
        sub_00000001408E5040(aLocal11, nArg3, nArg4, Object_140339790(&tLocal78), 1);
        bcSPrintf(pArg7, (void*)256, aLocal77, aLocal11);
        if (nLocal4 != 0x1506)
        {
            sub_000000014040D1B0(pArg7, pLocal9);
            sub_000000014040D1B0(pArg7, sub_0000000140F44550(nLocal4));
        }
        FreeBuffer(*(Buffer*)(&tLocal78));
        break;
    }
    case 24:
    {
        Object_1408E7910_13* pLocal79 = (Object_1408E7910_13*)DataTablesGetInstance(nLocal5);
        int nLocal80 = nArg5 >> pLocal79->n14D0;
        int nLocal81 = nArg5 & pLocal79->n14D4;
        int nLocal82 = nArg3 & 255;
        void* pLocal83 = sub_0000000140F44550((unsigned short)sub_0000000140848570(nLocal5, nLocal80, 0));
        if (pLocal83)
        {
            sub_00000001416111E0(pArg7, (void*)256, pLocal1, nLocal81, pLocal83, nLocal82, nLocal82);
        }
        break;
    }
    case 25:
    case 26:
    {
        char aLocal84[256] = "";
        nArg3 = -nArg3;
        nArg4 = -nArg4;
        if (nArg3 > 0)
        {
            sub_00000001403BE0C0(aLocal84, pLocal10);
            sub_000000014040D1B0(aLocal84, aLocal11);
        }
        else
        {
            sub_00000001403BE0C0(aLocal84, aLocal11);
        }
        if (nLocal3 == 1)
        {
            sub_00000001403BE0C0(pArg7, aLocal84);
            sub_000000014040D1B0(pArg7, pLocal9);
            sub_000000014040D1B0(pArg7, pLocal1);
        }
        else
        {
            if (nLocal3 == 2)
            {
                sub_00000001403BE0C0(pArg7, pLocal1);
                sub_000000014040D1B0(pArg7, pLocal9);
                sub_000000014040D1B0(pArg7, aLocal84);
            }
        }
        break;
    }
    case 27:
    {
        int nLocal85 = nArg5;
        int nLocal86 = nArg3;
        if (!nLocal86)
        {
            break;
        }
        void* pLocal87 = sub_0000000140F44550((unsigned short)sub_0000000140848570(nLocal5, nLocal85, 0));
        if (!pLocal87)
        {
            break;
        }
        int nLocal88 = 8;
        if (sub_00000001409D76F0(nLocal5, nLocal85, (Object_1409D76F0*)(&nLocal88)))
        {
            if (nLocal88 < 0 || nLocal88 >= 8)
            {
                break;
            }
            Object_1408E7910_15* pLocal89 = (Object_1408E7910_15*)sub_000000014038E4C0(nLocal5, nLocal88);
            if (!pLocal89)
            {
                break;
            }
            char aLocal90[256] = "";
            sub_00000001403BE0C0(aLocal90, pLocal1);
                Object_1408E7910_14 tLocal91;
            sub_00000001408E2650(&tLocal91, (char*)aLocal90, 0);
            sub_00000001408E5040(aLocal11, nArg3, nArg4, Object_140339790(&tLocal91), 1);
            sub_0000000141611100(pArg7, (void*)256, aLocal90, aLocal11, pLocal87, sub_0000000140F44550(pLocal89->n5C));
            FreeBuffer(*(Buffer*)(&tLocal91));
        }
        break;
    }
    case 28:
    {
        int nLocal92 = nArg5;
        int nLocal93 = nArg3;
        if (!nLocal93)
        {
            break;
        }
        Object_1408E7910_16* pLocal94 = (Object_1408E7910_16*)SKILLS_GetSkillsTxtRecord(nLocal5, nLocal92);
        if (!pLocal94)
        {
            break;
        }
        void* pLocal95 = pArg1;
        if (UnitGetType((UNIT*)pArg1))
        {
            pLocal95 = sub_000000014039CEC0(sub_0000000140367E00());
        }
        if (pLocal94->n2C == UnitGetClassEx((UNIT*)pLocal95, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\mods.cpp", 971))
        {
            nLocal93 = nLocal93 > 3 ? 3 : nLocal93;
        }
        void* pLocal96 = sub_0000000140F44550((unsigned short)sub_0000000140848570(nLocal5, nLocal92, 0));
        if (!pLocal96)
        {
            break;
        }
        char aLocal97[256] = "";
        sub_00000001403BE0C0(aLocal97, pLocal1);
            Object_1408E7910_17 tLocal98;
        sub_00000001408E2650(&tLocal98, (char*)aLocal97, 0);
        sub_00000001408E5040(aLocal11, nArg3, nArg4, Object_140339790(&tLocal98), 1);
        sub_0000000141610E80(pArg7, (void*)256, aLocal97, aLocal11, pLocal96);
        FreeBuffer(*(Buffer*)(&tLocal98));
        break;
    }
    case 5:
    case 10:
    case 11:
    case 17:
    case 18:
    case 22:
    case 23:
#line 998 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\mods.cpp"
        BC_VERIFY_WITH(false, "false", "\"Tried to get a ranged mod string on an invalid DescFunc type %i\"", sub_0000000140529620, "Tried to get a ranged mod string on an invalid DescFunc type %i", &nLocal2);
        break;
    default:
        return false;
    }
    switch (nLocal2)
    {
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 21:
    {
        if (nLocal4 != 0x1506)
        {
            sub_000000014040D1B0(pArg7, pLocal9);
            sub_000000014040D1B0(pArg7, sub_0000000140F44550(nLocal4));
            break;
        }
        void* pLocal99 = sub_0000000140F44550(0x2B53);
        sub_000000014040D1B0(pArg7, pLocal9);
        sub_000000014040D1B0(pArg7, pLocal99);
    }
    }
    return true;
}
