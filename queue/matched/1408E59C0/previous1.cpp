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
    char _unk0x00[0x54];
    unsigned short n54;                 // 0x54
};
struct Object_1408E59C0_2
{
    char _unk0x00[0x56];
    unsigned short a56[3];
    unsigned short n5C;                 // 0x5C
};
struct Object_1408E59C0_3
{
    char _unk0x00[0x14D0];
    int n14D0;                          // 0x14D0
    int n14D4;                          // 0x14D4
};
struct Object_1408E59C0_4
{
    char _unk0x00[0x128];
    unsigned short n128;                // 0x128
    unsigned char n12A;                 // 0x12A
};
struct Object_1408E59C0_5
{
    long long _unk0x00[34];
};
struct Object_1408E59C0_6
{
    int n00;                            // 0x00
};
struct Object_1408E59C0_7
{
    long long _unk0x00[5];
};
struct Object_1408E59C0_8
{
    char _unk0x00[0x8];
    unsigned short n08;                 // 0x08
};
struct Object_1408E59C0_9
{
    char _unk0x00[0x36];
    unsigned short n36;                 // 0x36
};
struct Object_1408E59C0_10
{
    char _unk0x00[0x14D0];
    int n14D0;                          // 0x14D0
    int n14D4;                          // 0x14D4
};
struct Object_1408E59C0_11
{
    char _unk0x00[0x5C];
    unsigned short n5C;                 // 0x5C
};
struct Object_1408E59C0_12
{
    char _unk0x00[0x5C];
    unsigned short n5C;                 // 0x5C
};
struct Object_1408E59C0_13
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
struct Object_14084A5E0_2;
bool sub_000000014084A5E0(unsigned char, void*, void*, Object_14084A5E0_2*, int, int, int, int, int, unsigned char);   // 0x000000014084A5E0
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
    char aLocal6[10];
    SStrPrintf((char*)aLocal6, 10, "%i", nArg3);
    char aLocal7[16];
    sub_00000001404C7360((Registry_1409A3300*)aLocal7, aLocal6);
    void* pLocal8 = StrGetStringByKey(Object_140384160((void*)"percent"));
    void* pLocal9 = StrGetStringByKey(Object_140384160((void*)"space"));
    void* pLocal10 = StrGetStringByKey(Object_140384160((void*)"plus"));
    switch (nLocal2)
    {
    case 1:
    case 6:
    case 12:
    {
        char aLocal11[256] = "";
        if (nArg3 > 0)
        {
            if (nLocal2 == 12)
            {
                if (nArg3 > 1)
                {
                    sub_00000001403BE0C0(aLocal11, pLocal10);
                    sub_000000014040D1B0(aLocal11, aLocal7);
                }
            }
            else
            {
                sub_00000001403BE0C0(aLocal11, pLocal10);
                sub_000000014040D1B0(aLocal11, aLocal7);
            }
        }
        else
        {
            sub_00000001403BE0C0(aLocal11, aLocal7);
        }
        if (nLocal3 == 1)
        {
            sub_00000001403BE0C0(pArg6, aLocal11);
            sub_000000014040D1B0(pArg6, pLocal9);
            sub_000000014040D1B0(pArg6, pLocal1);
        }
        else
        {
            if (nLocal3 == 2)
            {
                sub_00000001403BE0C0(pArg6, pLocal1);
                sub_000000014040D1B0(pArg6, pLocal9);
                sub_000000014040D1B0(pArg6, aLocal11);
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
                sub_00000001403BE0C0(pArg6, pLocal10);
            }
            else
            {
                ((unsigned char*)pArg6)[0] = 0;
            }
            sub_000000014040D1B0(pArg6, aLocal7);
            sub_000000014040D1B0(pArg6, pLocal8);
            sub_000000014040D1B0(pArg6, pLocal9);
            sub_000000014040D1B0(pArg6, pLocal1);
        }
        else
        {
            if (nLocal3 == 2)
            {
                sub_00000001403BE0C0(pArg6, pLocal1);
                sub_000000014040D1B0(pArg6, pLocal9);
                if (nArg3 >= 0)
                {
                    sub_000000014040D1B0(pArg6, pLocal10);
                }
                sub_000000014040D1B0(pArg6, aLocal7);
                sub_000000014040D1B0(pArg6, pLocal8);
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
                sub_00000001403BE0C0(pArg6, pLocal10);
            }
            else
            {
                ((unsigned char*)pArg6)[0] = 0;
            }
            sub_000000014040D1B0(pArg6, aLocal7);
            sub_000000014040D1B0(pArg6, pLocal8);
            sub_000000014040D1B0(pArg6, pLocal9);
            sub_000000014040D1B0(pArg6, pLocal1);
        }
        else
        {
            if (nLocal3 == 2)
            {
                sub_00000001403BE0C0(pArg6, pLocal1);
                sub_000000014040D1B0(pArg6, pLocal9);
                if (nArg3 >= 0)
                {
                    sub_000000014040D1B0(pArg6, pLocal10);
                }
                sub_000000014040D1B0(pArg6, aLocal7);
                sub_000000014040D1B0(pArg6, pLocal8);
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
            sub_000000014040D1B0(pArg6, pLocal8);
            sub_000000014040D1B0(pArg6, pLocal9);
            sub_000000014040D1B0(pArg6, pLocal1);
        }
        else
        {
            if (nLocal3 == 2)
            {
                sub_00000001403BE0C0(pArg6, pLocal1);
                sub_000000014040D1B0(pArg6, pLocal9);
                sub_000000014040D1B0(pArg6, aLocal7);
                sub_000000014040D1B0(pArg6, pLocal8);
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
            sub_000000014040D1B0(pArg6, pLocal9);
            sub_000000014040D1B0(pArg6, pLocal1);
        }
        else
        {
            if (nLocal3 == 2)
            {
                sub_00000001403BE0C0(pArg6, pLocal1);
                sub_000000014040D1B0(pArg6, pLocal9);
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
            int nLocal12 = 0x9C4 / nArg3;
            if (nLocal12 <= 30)
            {
                pLocal1 = sub_0000000140F44550(0x52F9);
                bcSPrintf(pArg6, (void*)256, pLocal1, 1);
            }
            else
            {
                pLocal1 = sub_0000000140F44550(0x52FA);
                sub_0000000141610D90(pArg6, (void*)256, pLocal1, 1, (nLocal12 + 12) / 25);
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
        int nLocal13 = nArg4;
        Object_1408E59C0_1* pLocal14 = (Object_1408E59C0_1*)sub_000000014038E4C0(nLocal5, nLocal13);
        if (!pLocal14)
        {
            return false;
        }
        pLocal1 = sub_0000000140F44550(pLocal14->n54);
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
        int nLocal15 = nArg4 >> 3;
        int nLocal16 = nArg4 & 7;
        Object_1408E59C0_2* pLocal17 = (Object_1408E59C0_2*)sub_000000014038E4C0(nLocal5, nLocal15);
        if (!pLocal17)
        {
            return false;
        }
#line 1782 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\mods.cpp"
        D2_ASSERT_TEXT(nLocal16 >= 0 && nLocal16 < 3, "nTab >= 0 && nTab < NUM_SKILLTABS");
        if (nLocal16 < 0 || nLocal16 >= 3)
        {
            return false;
        }
        int nLocal18 = nArg3;
        void* pLocal19 = sub_0000000140F44550(pLocal17->a56[nLocal16]);
        bcSPrintf(pArg6, (void*)256, pLocal19, nLocal18);
        sub_000000014040D1B0(pArg6, pLocal9);
        sub_000000014040D1B0(pArg6, sub_0000000140F44550(pLocal17->n5C));
        break;
    }
    case 15:
    {
        Object_1408E59C0_3* pLocal20 = (Object_1408E59C0_3*)DataTablesGetInstance(nLocal5);
        int nLocal21 = nArg4 >> pLocal20->n14D0;
        int nLocal22 = nArg4 & pLocal20->n14D4;
        int nLocal23 = nArg3;
        if (nLocal21 <= 0 || nLocal21 >= DataTablesGetNumSkills(nLocal5))
        {
            return false;
        }
        void* pLocal24 = sub_0000000140F44550((unsigned short)sub_0000000140848570(nLocal5, nLocal21, 0));
        Object_1408E59C0_4* pLocal25 = (Object_1408E59C0_4*)sub_000000014038E6C0(nLocal5, nLocal21);
        if (pLocal25 && pLocal25->n128 != 0x1506)
        {
            void* pLocal26 = (void*)SKILLS_GetSkillsTxtRecord(nLocal5, nLocal21);
            void* pLocal27 = sub_0000000140F44550(pLocal25->n128);
            if (pLocal26 && !bcIsStrNullOrEmpty((char*)pLocal27))
            {
                void* pLocal28 = (void*)strlen((const char*)pLocal27);
                    Object_1408E59C0_5 tLocal29;
                sub_00000001408ECCA0(&tLocal29);
                void* pLocal30 = sub_0000000140F44550(0x109C);
                int nLocal31 = 6;
                int nLocal32 = 0;
                int nLocal33 = pLocal25->n12A;
                int nLocal34 = ((Object_1408E59C0_6*)sub_0000000140502C70(&nLocal33, &nLocal32, &nLocal31))->n00;
                int nLocal35 = 0;
                for (; nLocal35 < nLocal34; ++nLocal35)
                {
                        char aLocal36[2048];
                    sub_00000001408EC310(aLocal36);
                    sub_000000014040D2D0(aLocal36, pLocal30);
                    if (sub_000000014084A5E0(nLocal5, pArg1, aLocal36, (Object_14084A5E0_2*)pLocal26, nLocal21, nLocal22, 0, nLocal35, 0, 0))
                    {
                        unsigned long long nLocal37 = (unsigned long long)sub_0000000143776370(aLocal36, 0x800);
                        if ((char*)pLocal28 + nLocal37 >= (void*)256)
                        {
                            break;
                        }
                            unsigned char nLocal39;
                            Object_1408E59C0_7 tLocal38;
                        String_143E5C680(&tLocal38, aLocal36, (unsigned long long)Allocator_143E5C680(&nLocal39));
                        sub_00000001403363A0((Object_1403363A0*)(&tLocal29), &tLocal38);
                        FreeBuffer(*(Buffer*)(&tLocal38));
                        void* pLocal40 = &((Vector_1403C02D0*)(&tLocal29))->operator[]((long long)nLocal35);
                        void* pLocal41 = sub_0000000140397710(&((Vector_1403C02D0*)(&tLocal29))->operator[]((long long)nLocal35));
                        unsigned char nLocal42 = 10;
                        void* pLocal43 = sub_0000000140397710(&((Vector_1403C02D0*)(&tLocal29))->operator[]((long long)nLocal35));
                        void* pLocal44 = sub_0000000140396240(&((Vector_1403C02D0*)(&tLocal29))->operator[]((long long)nLocal35));
                        long long nLocal45 = (long long)sub_00000001408EC400((unsigned long long)pLocal44, pLocal43, (Object_1408EC400_1*)(&nLocal42));
                        sub_00000001403C2FA0((long long*)pLocal40, nLocal45, (long long)pLocal41);
                        pLocal28 = (char*)pLocal28 + (long long)sub_0000000140363840(&((Vector_1403C02D0*)(&tLocal29))->operator[]((long long)nLocal35));
                    }
                }
#line 1841 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\mods.cpp"
                D2_ASSERT_TEXT((void*)(long long)nLocal34 == sub_00000001403B8000(&tLocal29), "descLineCount == descLines.size()");
                if ((void*)(long long)nLocal34 == sub_00000001403B8000(&tLocal29))
                {
                    switch ((unsigned long long)sub_00000001403B8000(&tLocal29))
                    {
                    case 0:
                        sub_00000001408EC3C0(pArg6, pLocal27, (void*)256);
                        break;
                    case 1:
                        sub_0000000140362420(pArg6, (void*)256, pLocal27, c_str(&((Vector_1403C02D0*)(&tLocal29))->operator[](0)));
                        break;
                    case 2:
                    {
                        void* pLocal46 = c_str(&((Vector_1403C02D0*)(&tLocal29))->operator[](1));
                        void* pLocal47 = c_str(&((Vector_1403C02D0*)(&tLocal29))->operator[](0));
                        sub_0000000140362420(pArg6, (void*)256, pLocal27, pLocal47, pLocal46);
                        break;
                    }
                    case 3:
                    {
                        void* pLocal48 = c_str(&((Vector_1403C02D0*)(&tLocal29))->operator[](2));
                        void* pLocal49 = c_str(&((Vector_1403C02D0*)(&tLocal29))->operator[](1));
                        void* pLocal50 = c_str(&((Vector_1403C02D0*)(&tLocal29))->operator[](0));
                        sub_0000000140362420(pArg6, (void*)256, pLocal27, pLocal50, pLocal49, pLocal48);
                        break;
                    }
                    case 4:
                    {
                        void* pLocal51 = c_str(&((Vector_1403C02D0*)(&tLocal29))->operator[](3));
                        void* pLocal52 = c_str(&((Vector_1403C02D0*)(&tLocal29))->operator[](2));
                        void* pLocal53 = c_str(&((Vector_1403C02D0*)(&tLocal29))->operator[](1));
                        void* pLocal54 = c_str(&((Vector_1403C02D0*)(&tLocal29))->operator[](0));
                        sub_0000000140362420(pArg6, (void*)256, pLocal27, pLocal54, pLocal53, pLocal52, pLocal51);
                        break;
                    }
                    case 5:
                    {
                        void* pLocal55 = c_str(&((Vector_1403C02D0*)(&tLocal29))->operator[](4));
                        void* pLocal56 = c_str(&((Vector_1403C02D0*)(&tLocal29))->operator[](3));
                        void* pLocal57 = c_str(&((Vector_1403C02D0*)(&tLocal29))->operator[](2));
                        void* pLocal58 = c_str(&((Vector_1403C02D0*)(&tLocal29))->operator[](1));
                        void* pLocal59 = c_str(&((Vector_1403C02D0*)(&tLocal29))->operator[](0));
                        sub_0000000140362420(pArg6, (void*)256, pLocal27, pLocal59, pLocal58, pLocal57, pLocal56, pLocal55);
                        break;
                    }
                    case 6:
                    {
                        void* pLocal60 = c_str(&((Vector_1403C02D0*)(&tLocal29))->operator[](5));
                        void* pLocal61 = c_str(&((Vector_1403C02D0*)(&tLocal29))->operator[](4));
                        void* pLocal62 = c_str(&((Vector_1403C02D0*)(&tLocal29))->operator[](3));
                        void* pLocal63 = c_str(&((Vector_1403C02D0*)(&tLocal29))->operator[](2));
                        void* pLocal64 = c_str(&((Vector_1403C02D0*)(&tLocal29))->operator[](1));
                        void* pLocal65 = c_str(&((Vector_1403C02D0*)(&tLocal29))->operator[](0));
                        sub_0000000140362420(pArg6, (void*)256, pLocal27, pLocal65, pLocal64, pLocal63, pLocal62, pLocal61, pLocal60);
                    }
                    }
                }
                sub_00000001408ECD60(&tLocal29);
            }
        }
        else
        {
            sub_0000000141610FB0(pArg6, (void*)256, sub_0000000140F44550(pArg2->n34), nLocal23, nLocal22, pLocal24);
        }
        break;
    }
    case 16:
    {
        int nLocal66 = nArg4;
        void* pLocal67 = sub_0000000140F44550((unsigned short)sub_0000000140848570(nLocal5, nLocal66, 0));
        if (!pLocal67)
        {
            return false;
        }
        sub_0000000141610E30(pArg6, (void*)256, pLocal1, nArg3, pLocal67);
        break;
    }
    case 17:
    case 18:
    {
        char aLocal73[256] = "";
        int nLocal68 = 0;
        int nLocal69 = 0;
        if (gpGlobal_007A0634)
        {
            nLocal68 = sub_0000000140A0A6C0(gpGlobal_007A0634, &nLocal69);
        }
            int nLocal72;
            int nLocal71;
        int nLocal70 = sub_0000000140B1ACA0(nArg3, nLocal68, nLocal69, &nLocal68, &nLocal71, &nLocal72);
        if (!gpGlobal_007A0634)
        {
            nLocal70 = nLocal71;
        }
        nLocal68 = (nLocal68 > 0 ? nLocal68 : 0) < 3 ? (nLocal68 > 0 ? nLocal68 : 0) : 3;
        SStrPrintf((char*)aLocal6, 10, "%i", nLocal70);
        sub_00000001404C7360((Registry_1409A3300*)aLocal7, aLocal6);
        sub_0000000140381040(*(char(*)[0x100])aLocal73, (char const*)pLocal1, nArg3);
        bcSPrintf(pArg6, (void*)256, sub_0000000140F44550(((unsigned short*)g_0000000145CB5F28)[nLocal68]), aLocal73);
        break;
    }
    case 29:
        nArg3 = sub_00000001404AA320(&nArg3);
    case 19:
        bcSPrintf(pArg6, (void*)256, pLocal1, nArg3);
        if (nLocal4 != 0x1506)
        {
            sub_000000014040D1B0(pArg6, pLocal9);
            sub_000000014040D1B0(pArg6, sub_0000000140F44550(nLocal4));
        }
        break;
    case 22:
    {
        int nLocal74 = nArg4;
        Object_1408E59C0_8* pLocal75 = (Object_1408E59C0_8*)sub_00000001408ED390(nLocal5, nLocal74);
        if (pLocal75)
        {
            void* pLocal76 = sub_0000000140F44550(pLocal75->n08);
            int nLocal77 = nArg3;
            sub_0000000141610E30(pArg6, (void*)256, pLocal1, nLocal77, pLocal76);
        }
        break;
    }
    case 23:
    {
        int nLocal78 = nArg4;
        Object_1408E59C0_9* pLocal79 = (Object_1408E59C0_9*)sub_00000001403A85A0(nLocal5, nLocal78);
        if (!pLocal79)
        {
            return false;
        }
        sub_0000000141610E80(pArg6, (void*)256, pLocal1, aLocal7, sub_00000001404D02D0(sub_0000000140F44550(pLocal79->n36)));
        break;
    }
    case 24:
    {
        Object_1408E59C0_10* pLocal80 = (Object_1408E59C0_10*)DataTablesGetInstance(nLocal5);
        int nLocal81 = nArg4 >> pLocal80->n14D0;
        int nLocal82 = nArg4 & pLocal80->n14D4;
        int nLocal83 = nArg3 >> 8;
        int nLocal84 = nArg3 & 255;
        void* pLocal85 = sub_0000000140F44550((unsigned short)sub_0000000140848570(nLocal5, nLocal81, 0));
        if (pLocal85)
        {
            sub_00000001416111E0(pArg6, (void*)256, pLocal1, nLocal82, pLocal85, nLocal84, nLocal83);
        }
        break;
    }
    case 25:
    case 26:
    {
        char aLocal86[256] = "";
        nArg3 = -nArg3;
        if (nArg3 > 0)
        {
            sub_00000001403BE0C0(aLocal86, pLocal10);
            sub_000000014040D1B0(aLocal86, aLocal7);
        }
        else
        {
            sub_00000001403BE0C0(aLocal86, aLocal7);
        }
        if (nLocal3 == 1)
        {
            sub_00000001403BE0C0(pArg6, aLocal86);
            sub_000000014040D1B0(pArg6, pLocal9);
            sub_000000014040D1B0(pArg6, pLocal1);
        }
        else
        {
            if (nLocal3 == 2)
            {
                sub_00000001403BE0C0(pArg6, pLocal1);
                sub_000000014040D1B0(pArg6, pLocal9);
                sub_000000014040D1B0(pArg6, aLocal86);
            }
        }
        break;
    }
    case 27:
    {
        int nLocal87 = nArg4;
        int nLocal88 = nArg3;
        if (!nLocal88)
        {
            break;
        }
        void* pLocal89 = sub_0000000140F44550((unsigned short)sub_0000000140848570(nLocal5, nLocal87, 0));
        if (!pLocal89)
        {
            break;
        }
        int nLocal90 = 8;
        if (sub_00000001409D76F0(nLocal5, nLocal87, (Object_1409D76F0*)(&nLocal90)))
        {
            if (nLocal90 < 0 || nLocal90 >= 8)
            {
                break;
            }
            Object_1408E59C0_11* pLocal91 = (Object_1408E59C0_11*)sub_000000014038E4C0(nLocal5, nLocal90);
            if (!pLocal91)
            {
                break;
            }
            void* pLocal92 = sub_0000000140F44550(pLocal91->n5C);
            int nLocal93 = nArg3;
            sub_0000000141611090(pArg6, (void*)256, pLocal1, nLocal93, pLocal89, pLocal92);
        }
        break;
    }
    case 30:
    {
        int nLocal94 = nArg4;
        int nLocal95 = nArg3;
        if (!nLocal95)
        {
            break;
        }
        pLocal1 = StrGetStringByKey(Object_140384160((void*)"ChronicleItemModifierClassSkillRandom"));
        int nLocal96 = 8;
        if (sub_00000001409D76F0(nLocal5, nLocal94, (Object_1409D76F0*)(&nLocal96)))
        {
            if (nLocal96 < 0 || nLocal96 >= 8)
            {
                break;
            }
            void* pLocal97 = sub_0000000140924A60(nLocal5, nLocal96);
            Object_1408E59C0_12* pLocal98 = (Object_1408E59C0_12*)sub_000000014038E4C0(nLocal5, nLocal96);
            if (!pLocal98)
            {
                break;
            }
            void* pLocal99 = sub_0000000140F44550(pLocal98->n5C);
            int nLocal100 = nArg3;
            sub_0000000141611090(pArg6, (void*)256, pLocal1, nLocal100, pLocal97, pLocal99);
        }
        break;
    }
    case 28:
    {
        int nLocal101 = nArg4;
        int nLocal102 = nArg3;
        if (!nLocal102)
        {
            break;
        }
        Object_1408E59C0_13* pLocal103 = (Object_1408E59C0_13*)SKILLS_GetSkillsTxtRecord(nLocal5, nLocal101);
        if (!pLocal103)
        {
            break;
        }
        void* pLocal104 = pArg1;
        if (UnitGetType((UNIT*)pArg1))
        {
            pLocal104 = sub_000000014039CEC0(sub_0000000140367E00());
        }
        if (pLocal103->n2C == UnitGetClassEx((UNIT*)pLocal104, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\mods.cpp", 0x82B))
        {
            nLocal102 = nLocal102 > 3 ? 3 : nLocal102;
        }
        void* pLocal105 = sub_0000000140F44550((unsigned short)sub_0000000140848570(nLocal5, nLocal101, 0));
        if (!pLocal105)
        {
            break;
        }
        SStrPrintf((char*)aLocal6, 10, "%i", nLocal102);
        sub_00000001404C7360((Registry_1409A3300*)aLocal7, aLocal6);
        sub_0000000141610E30(pArg6, (void*)256, pLocal1, nArg3, pLocal105);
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
            sub_000000014040D1B0(pArg6, pLocal9);
            sub_000000014040D1B0(pArg6, sub_0000000140F44550(nLocal4));
            break;
        }
        void* pLocal106 = sub_0000000140F44550(0x2B53);
        sub_000000014040D1B0(pArg6, pLocal9);
        sub_000000014040D1B0(pArg6, pLocal106);
    }
    }
    return true;
}
