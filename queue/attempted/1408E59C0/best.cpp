// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2DataTablesStrc;
struct D2DrlgActStrc;
struct D2SkillsTxt;
struct Element_1403C02D0;
struct Object_1403363A0;
struct Object_140384160;
struct Object_1408EC400_1;
struct Object_1409D76F0;
struct Registry_1409A3300;
struct UNIT;
struct Object_1408E59C0;
struct Object_1408E59C0_1;
struct Object_1408E59C0_2;
struct Object_1408E59C0_3;
struct Object_1408E59C0_4;
struct Object_1408E59C0_5;
struct Object_1408E59C0_6;
struct Object_1408E59C0_7;
struct Object_1408E59C0_8;
struct Object_1408E59C0_9;
struct Object_1408E59C0_10;
struct Object_1408E59C0_11;
struct Object_1408E59C0_12;
struct Object_1408E59C0_13;
struct Object_1408E59C0_14;
struct Object_1408E59C0_15;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_1408E59C0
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
struct Object_1408E59C0_1
{
    int n00;                            // 0x00
    int _unk0x04;
    void* p08;                          // 0x08
    int n10;                            // 0x10
    unsigned char n14;                  // 0x14
    unsigned char _unk0x15;
    unsigned short _unk0x16;
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_1408E59C0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
};
struct Object_1408E59C0_3
{
    char _unk0x00[0x54];
    unsigned short n54;                 // 0x54
};
struct Object_1408E59C0_4
{
    char _unk0x00[0x56];
    unsigned short a56[3];
    unsigned short n5C;                 // 0x5C
};
struct Object_1408E59C0_5
{
    char _unk0x00[0x14D0];
    int n14D0;                          // 0x14D0
    int n14D4;                          // 0x14D4
};
struct Object_1408E59C0_6
{
    char _unk0x00[0x128];
    unsigned short n128;                // 0x128
    unsigned char n12A;                 // 0x12A
};
struct Object_1408E59C0_7
{
    long long _unk0x00[34];
};
struct Object_1408E59C0_8
{
    int n00;                            // 0x00
};
struct Object_1408E59C0_9
{
    long long _unk0x00[5];
};
struct Object_1408E59C0_10
{
    char _unk0x00[0x8];
    unsigned short n08;                 // 0x08
};
struct Object_1408E59C0_11
{
    char _unk0x00[0x36];
    unsigned short n36;                 // 0x36
};
struct Object_1408E59C0_12
{
    char _unk0x00[0x14D0];
    int n14D0;                          // 0x14D0
    int n14D4;                          // 0x14D4
};
struct Object_1408E59C0_13
{
    char _unk0x00[0x5C];
    unsigned short n5C;                 // 0x5C
};
struct Object_1408E59C0_14
{
    char _unk0x00[0x5C];
    unsigned short n5C;                 // 0x5C
};
struct Object_1408E59C0_15
{
    char _unk0x00[0x2C];
    char n2C;                           // 0x2C
};

struct Vector_1403C02D0
{
    Element_1403C02D0& operator[](unsigned long long);   // 0x00000001403C02D0
    void* _unk0x00[1];
};
extern char g_0000000145CB5F28[];   // 0x0000000145CB5F28
extern D2DrlgActStrc* gpGlobal_007A0634;   // 0x0000000149D2BA98
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001403363A0(Object_1403363A0*, void*);   // 0x00000001403363A0
void* c_str(void*);   // 0x000000014033DC20
bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
int sub_0000000140362420(void*, void*, void*, ...);   // 0x0000000140362420
void* sub_0000000140363840(void*);   // 0x0000000140363840
int sub_0000000140367E00();   // 0x0000000140367E00
int sub_0000000140381040(char(&)[0x100], char const*, ...);   // 0x0000000140381040
void* sub_000000014038E4C0(unsigned char, int);   // 0x000000014038E4C0
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* sub_000000014038E6C0(unsigned char, int);   // 0x000000014038E6C0
void* sub_0000000140396240(void*);   // 0x0000000140396240
void* sub_0000000140397710(void*);   // 0x0000000140397710
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
void* sub_00000001403B8000(void*);   // 0x00000001403B8000
void* sub_00000001403BE0C0(void*, void*);   // 0x00000001403BE0C0
void* sub_00000001403C2FA0(long long*, long long, long long);   // 0x00000001403C2FA0
void* sub_000000014040D1B0(void*, void*);   // 0x000000014040D1B0
void* sub_000000014040D2D0(void*, void*);   // 0x000000014040D2D0
int sub_00000001404AA320(int*);   // 0x00000001404AA320
void sub_00000001404C7360(Registry_1409A3300*, void*);   // 0x00000001404C7360
void* sub_00000001404D02D0(void*);   // 0x00000001404D02D0
int bcSPrintf(void*, void*, void*, ...);   // 0x00000001404D1230
int DataTablesGetNumSkills(unsigned char);   // 0x00000001404D4850
void* sub_0000000140502C70(int*, int*, int*);   // 0x0000000140502C70
int sub_0000000140848570(unsigned char, int, int);   // 0x0000000140848570
bool sub_000000014084A5E0(unsigned char, void*, void*, void*, int, int, int, int, int, unsigned char);   // 0x000000014084A5E0
void* sub_00000001408EC310(void*);   // 0x00000001408EC310
void sub_00000001408EC3C0(void*, void*, void*);   // 0x00000001408EC3C0
unsigned long long sub_00000001408EC400(unsigned long long, void*, Object_1408EC400_1*);   // 0x00000001408EC400
void sub_00000001408ECCA0(void*);   // 0x00000001408ECCA0
void sub_00000001408ECD60(void*);   // 0x00000001408ECD60
void* sub_00000001408ED390(unsigned char, int);   // 0x00000001408ED390
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void* sub_0000000140924A60(unsigned char, int);   // 0x0000000140924A60
int sub_00000001409D76F0(unsigned char, int, Object_1409D76F0*);   // 0x00000001409D76F0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_0000000140A0A6C0(void*, int*);   // 0x0000000140A0A6C0
int sub_0000000140B1ACA0(int, int, int, int*, int*, int*);   // 0x0000000140B1ACA0
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
int sub_0000000141610D90(void*, void*, void*, int, int);   // 0x0000000141610D90
void sub_0000000141610E30(void*, void*, void*, int, void*);   // 0x0000000141610E30
int sub_0000000141610E80(void*, void*, void*, void*, void*);   // 0x0000000141610E80
void sub_0000000141610FB0(void*, void*, void*, int, int, void*);   // 0x0000000141610FB0
int sub_0000000141611090(void*, void*, void*, int, void*, void*);   // 0x0000000141611090
int sub_00000001416111E0(void*, void*, void*, int, void*, int, int);   // 0x00000001416111E0
void* sub_0000000143776370(void*, unsigned long long);   // 0x0000000143776370
int SStrPrintf(char*, unsigned long long, char const*, ...);   // 0x00000001437DCF20
extern "C" unsigned long long strlen(const char*);

// 0x00000001408E59C0
bool sub_00000001408E59C0(void* pArg1, Object_1408E59C0* pArg2, int nArg3, int nArg4, unsigned char nArg5, void* pArg6, int nArg7)
{
    void* pLocal1 = 0;
    int nLocal2 = pArg2->n32;
    int nLocal3 = pArg2->n33;
    unsigned short nLocal4 = pArg2->n38;
    unsigned char nLocal5 = UnitGetGameVersion((UNIT const*)pArg1);
    switch (nArg7)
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
    if (nArg5)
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
    char aLocal6[24];
    SStrPrintf((char*)aLocal6, 10, "%i", nArg3);
    char aLocal7[16];
    sub_00000001404C7360((Registry_1409A3300*)aLocal7, aLocal6);
    Object_1408E59C0_1 tLocal8;
    tLocal8.p20 = StrGetStringByKey(Object_140384160((void*)"percent"));
    Object_1408E59C0_2 tLocal9;
    tLocal9.p08 = StrGetStringByKey(Object_140384160((void*)"space"));
    tLocal8.p18 = StrGetStringByKey(Object_140384160((void*)"plus"));
    switch (nLocal2)
    {
    case 1:
    case 6:
    case 12:
    {
        char aLocal10[256] = "";
        if (nArg3 > 0)
        {
            if (nLocal2 == 12)
            {
                if (nArg3 > 1)
                {
                    sub_00000001403BE0C0(aLocal10, tLocal8.p18);
                    sub_000000014040D1B0(aLocal10, aLocal7);
                }
            }
            else
            {
                sub_00000001403BE0C0(aLocal10, tLocal8.p18);
                sub_000000014040D1B0(aLocal10, aLocal7);
            }
        }
        else
        {
            sub_00000001403BE0C0(aLocal10, aLocal7);
        }
        if (nLocal3 == 1)
        {
            sub_00000001403BE0C0(pArg6, aLocal10);
            sub_000000014040D1B0(pArg6, tLocal9.p08);
            sub_000000014040D1B0(pArg6, pLocal1);
        }
        else
        {
            if (nLocal3 == 2)
            {
                sub_00000001403BE0C0(pArg6, pLocal1);
                sub_000000014040D1B0(pArg6, tLocal9.p08);
                sub_000000014040D1B0(pArg6, aLocal10);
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
                sub_00000001403BE0C0(pArg6, tLocal8.p18);
            }
            else
            {
                ((unsigned char*)pArg6)[0] = 0;
            }
            sub_000000014040D1B0(pArg6, aLocal7);
            sub_000000014040D1B0(pArg6, tLocal8.p20);
            sub_000000014040D1B0(pArg6, tLocal9.p08);
            sub_000000014040D1B0(pArg6, pLocal1);
        }
        else
        {
            if (nLocal3 == 2)
            {
                sub_00000001403BE0C0(pArg6, pLocal1);
                sub_000000014040D1B0(pArg6, tLocal9.p08);
                if (nArg3 >= 0)
                {
                    sub_000000014040D1B0(pArg6, tLocal8.p18);
                }
                sub_000000014040D1B0(pArg6, aLocal7);
                sub_000000014040D1B0(pArg6, tLocal8.p20);
            }
            else
            {
                sub_00000001403BE0C0(pArg6, pLocal1);
            }
        }
        break;
    case 20:
    case 21:
        nArg3 = -nArg3;
        SStrPrintf((char*)aLocal6, 10, "%i", nArg3);
        sub_00000001404C7360((Registry_1409A3300*)aLocal7, aLocal6);
        if (nLocal3 == 1)
        {
            if (nArg3 >= 0)
            {
                sub_00000001403BE0C0(pArg6, tLocal8.p18);
            }
            else
            {
                ((unsigned char*)pArg6)[0] = 0;
            }
            sub_000000014040D1B0(pArg6, aLocal7);
            sub_000000014040D1B0(pArg6, tLocal8.p20);
            sub_000000014040D1B0(pArg6, tLocal9.p08);
            sub_000000014040D1B0(pArg6, pLocal1);
        }
        else
        {
            if (nLocal3 == 2)
            {
                sub_00000001403BE0C0(pArg6, pLocal1);
                sub_000000014040D1B0(pArg6, tLocal9.p08);
                if (nArg3 >= 0)
                {
                    sub_000000014040D1B0(pArg6, tLocal8.p18);
                }
                sub_000000014040D1B0(pArg6, aLocal7);
                sub_000000014040D1B0(pArg6, tLocal8.p20);
            }
            else
            {
                sub_00000001403BE0C0(pArg6, pLocal1);
            }
        }
        break;
    case 2:
    case 7:
        if (nLocal3 == 1)
        {
            sub_00000001403BE0C0(pArg6, aLocal7);
            sub_000000014040D1B0(pArg6, tLocal8.p20);
            sub_000000014040D1B0(pArg6, tLocal9.p08);
            sub_000000014040D1B0(pArg6, pLocal1);
        }
        else
        {
            if (nLocal3 == 2)
            {
                sub_00000001403BE0C0(pArg6, pLocal1);
                sub_000000014040D1B0(pArg6, tLocal9.p08);
                sub_000000014040D1B0(pArg6, aLocal7);
                sub_000000014040D1B0(pArg6, tLocal8.p20);
            }
            else
            {
                sub_00000001403BE0C0(pArg6, pLocal1);
            }
        }
        break;
    case 3:
    case 9:
        if (nLocal3 == 1)
        {
            sub_00000001403BE0C0(pArg6, aLocal7);
            sub_000000014040D1B0(pArg6, tLocal9.p08);
            sub_000000014040D1B0(pArg6, pLocal1);
        }
        else
        {
            if (nLocal3 == 2)
            {
                sub_00000001403BE0C0(pArg6, pLocal1);
                sub_000000014040D1B0(pArg6, tLocal9.p08);
                sub_000000014040D1B0(pArg6, aLocal7);
            }
            else
            {
                sub_00000001403BE0C0(pArg6, pLocal1);
            }
        }
        break;
    case 5:
    case 10:
        bcSPrintf(pArg6, (void*)256, pLocal1, nArg3 * 100 / 128);
        break;
    case 11:
    {
        if (nArg3 > 0)
        {
            int nLocal11 = 0x9C4 / nArg3;
            if (nLocal11 <= 30)
            {
                pLocal1 = sub_0000000140F44550(0x52F9);
                bcSPrintf(pArg6, (void*)256, pLocal1, 1);
            }
            else
            {
                pLocal1 = sub_0000000140F44550(0x52FA);
                sub_0000000141610D90(pArg6, (void*)256, pLocal1, 1, (nLocal11 + 12) / 25);
            }
        }
        else
        {
            pLocal1 = sub_0000000140F44550(0x52F9);
            bcSPrintf(pArg6, (void*)256, pLocal1, 25);
        }
        break;
    }
    case 13:
    {
        if (!nArg3)
        {
            return false;
        }
        int nLocal12 = nArg4;
        Object_1408E59C0_3* pLocal13 = (Object_1408E59C0_3*)sub_000000014038E4C0(nLocal5, nLocal12);
        if (!pLocal13)
        {
            return false;
        }
        pLocal1 = sub_0000000140F44550(pLocal13->n54);
        bcSPrintf(pArg6, (void*)256, pLocal1, nArg3);
        break;
    }
    case 31:
    {
        pLocal1 = StrGetStringByKey(Object_140384160((void*)"ChronicleRandomClassSkillLevel"));
        bcSPrintf(pArg6, (void*)256, pLocal1, nArg3);
        break;
    }
    case 14:
    {
        int nLocal14 = nArg4 >> 3;
        int nLocal15 = nArg4 & 7;
        Object_1408E59C0_4* pLocal16 = (Object_1408E59C0_4*)sub_000000014038E4C0(nLocal5, nLocal14);
        if (!pLocal16)
        {
            return false;
        }
#line 1782 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\mods.cpp"
        D2_ASSERT_TEXT(nLocal15 >= 0 && nLocal15 < 3, "nTab >= 0 && nTab < NUM_SKILLTABS");
        if (nLocal15 < 0 || nLocal15 >= 3)
        {
            return false;
        }
        int nLocal17 = nArg3;
        void* pLocal18 = sub_0000000140F44550(pLocal16->a56[nLocal15]);
        bcSPrintf(pArg6, (void*)256, pLocal18, nLocal17);
        sub_000000014040D1B0(pArg6, tLocal9.p08);
        sub_000000014040D1B0(pArg6, sub_0000000140F44550(pLocal16->n5C));
        break;
    }
    case 15:
    {
        Object_1408E59C0_5* pLocal19 = (Object_1408E59C0_5*)DataTablesGetInstance(nLocal5);
        int nLocal20 = nArg4 >> pLocal19->n14D0;
        int nLocal21 = nArg4 & pLocal19->n14D4;
        int nLocal22 = nArg3;
        if (nLocal20 <= 0 || nLocal20 >= DataTablesGetNumSkills(nLocal5))
        {
            return false;
        }
        void* pLocal23 = sub_0000000140F44550((unsigned short)sub_0000000140848570(nLocal5, nLocal20, 0));
        Object_1408E59C0_6* pLocal24 = (Object_1408E59C0_6*)sub_000000014038E6C0(nLocal5, nLocal20);
        if (pLocal24 && pLocal24->n128 != 0x1506)
        {
            void* pLocal25 = (void*)SKILLS_GetSkillsTxtRecord(nLocal5, nLocal20);
            tLocal8.p08 = sub_0000000140F44550(pLocal24->n128);
            if (pLocal25 && !bcIsStrNullOrEmpty((char*)tLocal8.p08))
            {
                void* pLocal26 = (void*)strlen((const char*)tLocal8.p08);
                    Object_1408E59C0_7 tLocal27;
                sub_00000001408ECCA0(&tLocal27);
                void* pLocal28 = sub_0000000140F44550(0x109C);
                int nLocal29 = 6;
                int nLocal30 = 0;
                int nLocal31 = pLocal24->n12A;
                tLocal8.n10 = ((Object_1408E59C0_8*)sub_0000000140502C70(&nLocal31, &nLocal30, &nLocal29))->n00;
                tLocal9.n00 = 0;
                for (; tLocal9.n00 < tLocal8.n10; ++tLocal9.n00)
                {
                        char aLocal32[2048];
                    sub_00000001408EC310(aLocal32);
                    sub_000000014040D2D0(aLocal32, pLocal28);
                    if (sub_000000014084A5E0(nLocal5, pArg1, aLocal32, pLocal25, nLocal20, nLocal21, 0, tLocal9.n00, 0, 0))
                    {
                        unsigned long long nLocal33 = (unsigned long long)sub_0000000143776370(aLocal32, 0x800);
                        if ((char*)pLocal26 + nLocal33 >= (void*)256)
                        {
                            break;
                        }
                            Object_1408E59C0_9 tLocal34;
                        String_143E5C680(&tLocal34, aLocal32, (unsigned long long)Allocator_143E5C680(&tLocal8.n14));
                        sub_00000001403363A0((Object_1403363A0*)(&tLocal27), &tLocal34);
                        FreeBuffer(*(Buffer*)(&tLocal34));
                        void* pLocal35 = &((Vector_1403C02D0*)(&tLocal27))->operator[]((long long)tLocal9.n00);
                        void* pLocal36 = sub_0000000140397710(&((Vector_1403C02D0*)(&tLocal27))->operator[]((long long)tLocal9.n00));
                        unsigned char nLocal37 = 10;
                        void* pLocal38 = sub_0000000140397710(&((Vector_1403C02D0*)(&tLocal27))->operator[]((long long)tLocal9.n00));
                        void* pLocal39 = sub_0000000140396240(&((Vector_1403C02D0*)(&tLocal27))->operator[]((long long)tLocal9.n00));
                        long long nLocal40 = (long long)sub_00000001408EC400((unsigned long long)pLocal39, pLocal38, (Object_1408EC400_1*)(&nLocal37));
                        sub_00000001403C2FA0((long long*)pLocal35, nLocal40, (long long)pLocal36);
                        pLocal26 = (char*)pLocal26 + (long long)sub_0000000140363840(&((Vector_1403C02D0*)(&tLocal27))->operator[]((long long)tLocal9.n00));
                    }
                }
#line 1841 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\mods.cpp"
                D2_ASSERT_TEXT((void*)(long long)tLocal8.n10 == sub_00000001403B8000(&tLocal27), "descLineCount == descLines.size()");
                if ((void*)(long long)tLocal8.n10 == sub_00000001403B8000(&tLocal27))
                {
                    switch ((unsigned long long)sub_00000001403B8000(&tLocal27))
                    {
                    case 0:
                        sub_00000001408EC3C0(pArg6, tLocal8.p08, (void*)256);
                        break;
                    case 1:
                        sub_0000000140362420(pArg6, (void*)256, tLocal8.p08, c_str(&((Vector_1403C02D0*)(&tLocal27))->operator[](0)));
                        break;
                    case 2:
                    {
                        void* pLocal41 = c_str(&((Vector_1403C02D0*)(&tLocal27))->operator[](1));
                        void* pLocal42 = c_str(&((Vector_1403C02D0*)(&tLocal27))->operator[](0));
                        sub_0000000140362420(pArg6, (void*)256, tLocal8.p08, pLocal42, pLocal41);
                        break;
                    }
                    case 3:
                    {
                        void* pLocal43 = c_str(&((Vector_1403C02D0*)(&tLocal27))->operator[](2));
                        void* pLocal44 = c_str(&((Vector_1403C02D0*)(&tLocal27))->operator[](1));
                        void* pLocal45 = c_str(&((Vector_1403C02D0*)(&tLocal27))->operator[](0));
                        sub_0000000140362420(pArg6, (void*)256, tLocal8.p08, pLocal45, pLocal44, pLocal43);
                        break;
                    }
                    case 4:
                    {
                        void* pLocal46 = c_str(&((Vector_1403C02D0*)(&tLocal27))->operator[](3));
                        void* pLocal47 = c_str(&((Vector_1403C02D0*)(&tLocal27))->operator[](2));
                        void* pLocal48 = c_str(&((Vector_1403C02D0*)(&tLocal27))->operator[](1));
                        void* pLocal49 = c_str(&((Vector_1403C02D0*)(&tLocal27))->operator[](0));
                        sub_0000000140362420(pArg6, (void*)256, tLocal8.p08, pLocal49, pLocal48, pLocal47, pLocal46);
                        break;
                    }
                    case 5:
                    {
                        void* pLocal50 = c_str(&((Vector_1403C02D0*)(&tLocal27))->operator[](4));
                        void* pLocal51 = c_str(&((Vector_1403C02D0*)(&tLocal27))->operator[](3));
                        void* pLocal52 = c_str(&((Vector_1403C02D0*)(&tLocal27))->operator[](2));
                        void* pLocal53 = c_str(&((Vector_1403C02D0*)(&tLocal27))->operator[](1));
                        void* pLocal54 = c_str(&((Vector_1403C02D0*)(&tLocal27))->operator[](0));
                        sub_0000000140362420(pArg6, (void*)256, tLocal8.p08, pLocal54, pLocal53, pLocal52, pLocal51, pLocal50);
                        break;
                    }
                    case 6:
                    {
                        void* pLocal55 = c_str(&((Vector_1403C02D0*)(&tLocal27))->operator[](5));
                        void* pLocal56 = c_str(&((Vector_1403C02D0*)(&tLocal27))->operator[](4));
                        void* pLocal57 = c_str(&((Vector_1403C02D0*)(&tLocal27))->operator[](3));
                        void* pLocal58 = c_str(&((Vector_1403C02D0*)(&tLocal27))->operator[](2));
                        void* pLocal59 = c_str(&((Vector_1403C02D0*)(&tLocal27))->operator[](1));
                        void* pLocal60 = c_str(&((Vector_1403C02D0*)(&tLocal27))->operator[](0));
                        sub_0000000140362420(pArg6, (void*)256, tLocal8.p08, pLocal60, pLocal59, pLocal58, pLocal57, pLocal56, pLocal55);
                    }
                    }
                }
                sub_00000001408ECD60(&tLocal27);
            }
        }
        else
        {
            sub_0000000141610FB0(pArg6, (void*)256, sub_0000000140F44550(pArg2->n34), nLocal22, nLocal21, pLocal23);
        }
        break;
    }
    case 16:
    {
        int nLocal61 = nArg4;
        void* pLocal62 = sub_0000000140F44550((unsigned short)sub_0000000140848570(nLocal5, nLocal61, 0));
        if (!pLocal62)
        {
            return false;
        }
        sub_0000000141610E30(pArg6, (void*)256, pLocal1, nArg3, pLocal62);
        break;
    }
    case 17:
    case 18:
    {
        char aLocal67[256] = "";
        tLocal9.n04 = 0;
        int nLocal63 = 0;
        if (gpGlobal_007A0634)
        {
            tLocal9.n04 = sub_0000000140A0A6C0(gpGlobal_007A0634, &nLocal63);
        }
            int nLocal66;
            int nLocal65;
        int nLocal64 = sub_0000000140B1ACA0(nArg3, tLocal9.n04, nLocal63, &tLocal9.n04, &nLocal65, &nLocal66);
        if (!gpGlobal_007A0634)
        {
            nLocal64 = nLocal65;
        }
        tLocal9.n04 = (tLocal9.n04 > 0 ? tLocal9.n04 : 0) < 3 ? (tLocal9.n04 > 0 ? tLocal9.n04 : 0) : 3;
        SStrPrintf((char*)aLocal6, 10, "%i", nLocal64);
        sub_00000001404C7360((Registry_1409A3300*)aLocal7, aLocal6);
        sub_0000000140381040(*(char(*)[0x100])aLocal67, (char const*)pLocal1, nArg3);
        bcSPrintf(pArg6, (void*)256, sub_0000000140F44550(((unsigned short*)g_0000000145CB5F28)[tLocal9.n04]), aLocal67);
        break;
    }
    case 29:
        nArg3 = sub_00000001404AA320(&nArg3);
    case 19:
        bcSPrintf(pArg6, (void*)256, pLocal1, nArg3);
        if (nLocal4 != 0x1506)
        {
            sub_000000014040D1B0(pArg6, tLocal9.p08);
            sub_000000014040D1B0(pArg6, sub_0000000140F44550(nLocal4));
        }
        break;
    case 22:
    {
        int nLocal68 = nArg4;
        Object_1408E59C0_10* pLocal69 = (Object_1408E59C0_10*)sub_00000001408ED390(nLocal5, nLocal68);
        if (pLocal69)
        {
            void* pLocal70 = sub_0000000140F44550(pLocal69->n08);
            int nLocal71 = nArg3;
            sub_0000000141610E30(pArg6, (void*)256, pLocal1, nLocal71, pLocal70);
        }
        break;
    }
    case 23:
    {
        int nLocal72 = nArg4;
        Object_1408E59C0_11* pLocal73 = (Object_1408E59C0_11*)sub_00000001403A85A0(nLocal5, nLocal72);
        if (!pLocal73)
        {
            return false;
        }
        sub_0000000141610E80(pArg6, (void*)256, pLocal1, aLocal7, sub_00000001404D02D0(sub_0000000140F44550(pLocal73->n36)));
        break;
    }
    case 24:
    {
        Object_1408E59C0_12* pLocal74 = (Object_1408E59C0_12*)DataTablesGetInstance(nLocal5);
        int nLocal75 = nArg4 >> pLocal74->n14D0;
        int nLocal76 = nArg4 & pLocal74->n14D4;
        int nLocal77 = nArg3 >> 8;
        int nLocal78 = nArg3 & 255;
        void* pLocal79 = sub_0000000140F44550((unsigned short)sub_0000000140848570(nLocal5, nLocal75, 0));
        if (pLocal79)
        {
            sub_00000001416111E0(pArg6, (void*)256, pLocal1, nLocal76, pLocal79, nLocal78, nLocal77);
        }
        break;
    }
    case 25:
    case 26:
    {
        char aLocal80[256] = "";
        nArg3 = -nArg3;
        if (nArg3 > 0)
        {
            sub_00000001403BE0C0(aLocal80, tLocal8.p18);
            sub_000000014040D1B0(aLocal80, aLocal7);
        }
        else
        {
            sub_00000001403BE0C0(aLocal80, aLocal7);
        }
        if (nLocal3 == 1)
        {
            sub_00000001403BE0C0(pArg6, aLocal80);
            sub_000000014040D1B0(pArg6, tLocal9.p08);
            sub_000000014040D1B0(pArg6, pLocal1);
        }
        else
        {
            if (nLocal3 == 2)
            {
                sub_00000001403BE0C0(pArg6, pLocal1);
                sub_000000014040D1B0(pArg6, tLocal9.p08);
                sub_000000014040D1B0(pArg6, aLocal80);
            }
        }
        break;
    }
    case 27:
    {
        int nLocal81 = nArg4;
        int nLocal82 = nArg3;
        if (!nLocal82)
        {
            break;
        }
        void* pLocal83 = sub_0000000140F44550((unsigned short)sub_0000000140848570(nLocal5, nLocal81, 0));
        if (!pLocal83)
        {
            break;
        }
        tLocal8.n00 = 8;
        if (sub_00000001409D76F0(nLocal5, nLocal81, (Object_1409D76F0*)(&tLocal8)))
        {
            if (tLocal8.n00 < 0 || tLocal8.n00 >= 8)
            {
                break;
            }
            Object_1408E59C0_13* pLocal84 = (Object_1408E59C0_13*)sub_000000014038E4C0(nLocal5, tLocal8.n00);
            if (!pLocal84)
            {
                break;
            }
            void* pLocal85 = sub_0000000140F44550(pLocal84->n5C);
            int nLocal86 = nArg3;
            sub_0000000141611090(pArg6, (void*)256, pLocal1, nLocal86, pLocal83, pLocal85);
        }
        break;
    }
    case 30:
    {
        int nLocal87 = nArg4;
        int nLocal88 = nArg3;
        if (!nLocal88)
        {
            break;
        }
        pLocal1 = StrGetStringByKey(Object_140384160((void*)"ChronicleItemModifierClassSkillRandom"));
        int nLocal89 = 8;
        if (sub_00000001409D76F0(nLocal5, nLocal87, (Object_1409D76F0*)(&nLocal89)))
        {
            if (nLocal89 < 0 || nLocal89 >= 8)
            {
                break;
            }
            void* pLocal90 = sub_0000000140924A60(nLocal5, nLocal89);
            Object_1408E59C0_14* pLocal91 = (Object_1408E59C0_14*)sub_000000014038E4C0(nLocal5, nLocal89);
            if (!pLocal91)
            {
                break;
            }
            void* pLocal92 = sub_0000000140F44550(pLocal91->n5C);
            int nLocal93 = nArg3;
            sub_0000000141611090(pArg6, (void*)256, pLocal1, nLocal93, pLocal90, pLocal92);
        }
        break;
    }
    case 28:
    {
        int nLocal94 = nArg4;
        int nLocal95 = nArg3;
        if (!nLocal95)
        {
            break;
        }
        Object_1408E59C0_15* pLocal96 = (Object_1408E59C0_15*)SKILLS_GetSkillsTxtRecord(nLocal5, nLocal94);
        if (!pLocal96)
        {
            break;
        }
        void* pLocal97 = pArg1;
        if (UnitGetType((UNIT*)pArg1))
        {
            pLocal97 = sub_000000014039CEC0(sub_0000000140367E00());
        }
        if (pLocal96->n2C == UnitGetClassEx((UNIT*)pLocal97, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\mods.cpp", 0x82B))
        {
            nLocal95 = nLocal95 > 3 ? 3 : nLocal95;
        }
        void* pLocal98 = sub_0000000140F44550((unsigned short)sub_0000000140848570(nLocal5, nLocal94, 0));
        if (!pLocal98)
        {
            break;
        }
        SStrPrintf((char*)aLocal6, 10, "%i", nLocal95);
        sub_00000001404C7360((Registry_1409A3300*)aLocal7, aLocal6);
        sub_0000000141610E30(pArg6, (void*)256, pLocal1, nArg3, pLocal98);
        break;
    }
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
            sub_000000014040D1B0(pArg6, tLocal9.p08);
            sub_000000014040D1B0(pArg6, sub_0000000140F44550(nLocal4));
            break;
        }
        void* pLocal99 = sub_0000000140F44550(0x2B53);
        sub_000000014040D1B0(pArg6, tLocal9.p08);
        sub_000000014040D1B0(pArg6, pLocal99);
    }
    }
    return true;
}
