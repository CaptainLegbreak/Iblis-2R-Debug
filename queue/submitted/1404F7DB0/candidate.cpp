// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DynamicPathStrc;
struct Object_140388C40_1;
struct Object_140388C40_2;
struct UNIT;
struct Object_140508DE0;
struct Object_140508DE0_1;
struct Object_140508E30;
struct Object_1409E9F30;
struct Object_140AD3560;
struct PathTrail;
struct Object_1404F7DB0;
struct Object_1404F7DB0_1;
struct Object_1404F7DB0_2;
struct Object_1404F7DB0_3;
struct Object_1404F7DB0_4;
struct Object_1404F7DB0_5;
struct Object_1404F7DB0_6;
struct Object_1404F7DB0_7;
struct Object_1404F7DB0_8;
struct At_4 { char _[4]; char b; };
#pragma pack(push, 1)
struct Object_1404F7DB0
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0xC8];
    unsigned char nCC;                  // 0xCC
    bool nCD;                           // 0xCD
    char _unk0xCE[0x2];
    unsigned char nD0;                  // 0xD0
    unsigned short nD1;                 // 0xD1
    unsigned short nD3;                 // 0xD3
    unsigned char nD5;                  // 0xD5
    unsigned char nD6;                  // 0xD6
    char _unk0xD7[0xC9];
};
#pragma pack(pop)
struct Object_1404F7DB0_1
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_1404F7DB0_4
{
    int _unk0x00[1];
};
struct Object_1404F7DB0_2
{
    char _unk0x00[0xC8];
    Object_1404F7DB0_4 aC8[176];
    void* p388;                         // 0x388
};
struct Object_1404F7DB0_3
{
    char _unk0x00[0x160];
    int n160;                           // 0x160
};
struct Object_1404F7DB0_5
{
    unsigned int n00;                   // 0x00
};
struct Object_1404F7DB0_6
{
    char _unk0x00[0x4];
    unsigned int n04;                   // 0x04
    char _unk0x08[0x24];
};
struct Object_1404F7DB0_7
{
    unsigned int n00;                   // 0x00
};
struct Object_1404F7DB0_8
{
    unsigned int n00;                   // 0x00
};

int sub_0000000140367E00();   // 0x0000000140367E00
int sub_000000014036AD40();   // 0x000000014036AD40
void* sub_0000000140388C40(Object_140388C40_1*, Object_140388C40_2*);   // 0x0000000140388C40
void UnitsForceSyncToServerState();   // 0x000000014039BD40
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_000000014039E770(void*, int, int, int);   // 0x000000014039E770
bool sub_00000001404A13E0(UNIT*);   // 0x00000001404A13E0
// iblis: differs the types here are placeholders, and the code is the same
bool sub_00000001404A2A70(UNIT*, unsigned int*, UNIT*, int*, int*);   // 0x00000001404A2A70
void sub_00000001404A2B40(void*, int, UNIT*, int, int);   // 0x00000001404A2B40
void sub_0000000140501E10(void*);   // 0x0000000140501E10
float sub_0000000140508DE0(Object_140508DE0*, Object_140508DE0_1*);   // 0x0000000140508DE0
float sub_0000000140508E30(Object_140508E30*);   // 0x0000000140508E30
int sub_00000001409E88A0(D2DynamicPathStrc*);   // 0x00000001409E88A0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E8CC0(void*);   // 0x00000001409E8CC0
int sub_00000001409E9F30(Object_1409E9F30*);   // 0x00000001409E9F30
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void sub_0000000140AD3560(void*, Object_140AD3560*, PathTrail*, int, unsigned char);   // 0x0000000140AD3560
int sub_0000000140AD4420(D2DynamicPathStrc*);   // 0x0000000140AD4420
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B085C0(unsigned int);   // 0x0000000140B085C0
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001404F7DB0
void Handle_SCMD_CORRECT_PATH(void* pArg1)
{
    Object_1404F7DB0 tLocal1;
    memcpy(&tLocal1.nD0, pArg1, 206);
    unsigned short nLocal2 = tLocal1.nD1;
    unsigned short nLocal3 = tLocal1.nD3;
    unsigned char nLocal4 = tLocal1.nD5;
    tLocal1.nCC = nLocal4;
    tLocal1.nCD = nLocal4 > 0;
    Object_1404F7DB0_1 tLocal5;
    tLocal5.n00 = nLocal2;
    tLocal5.n02 = nLocal3;
    tLocal1.n00 = *(int*)((char*)&tLocal5 + 0);
    if (nLocal4 > 0)
    {
        memcpy(&((At_4*)&tLocal1)->b, &tLocal1.nD6, (unsigned long long)(unsigned int)nLocal4 << 2);
    }
    void* pLocal6 = sub_000000014039CEC0(sub_0000000140367E00());
    Object_1404F7DB0_2* pLocal7 = (Object_1404F7DB0_2*)sub_00000001409F41F0((UNIT*)pLocal6);
    Object_1404F7DB0_3* snapshotCollection = (Object_1404F7DB0_3*)pLocal7->p388;
#line 3249 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp"
    D2_ASSERT_TEXT(snapshotCollection, "snapshotCollection");
    int nLocal9 = (snapshotCollection->n160 + 1) % 8;
    for (; nLocal9 != snapshotCollection->n160; nLocal9 = (nLocal9 + 1) % 8)
    {
        if ((unsigned int)(*(int*)((char*)snapshotCollection + ((long long)nLocal9 * 44) + 8)) >= (unsigned int)sub_000000014036AD40())
        {
            break;
        }
    }
    if (*(int*)((char*)snapshotCollection + ((long long)nLocal9 * 44) + 8) == sub_000000014036AD40())
    {
        unsigned int nLocal12 = sub_00000001409E8CC0(pLocal7);
        Object_1404F7DB0_5* pLocal13 = (Object_1404F7DB0_5*)(sub_00000001404A13E0((UNIT*)pLocal6) && sub_00000001409E88A0((D2DynamicPathStrc*)pLocal7) > 0 ? (void*)(&pLocal7->aC8[sub_00000001409E88A0((D2DynamicPathStrc*)pLocal7) - 1]) : (void*)(&nLocal12));
        unsigned int nLocal14 = pLocal13->n00;
        unsigned int nLocal15 = ((Object_1404F7DB0_6*)snapshotCollection)[nLocal9].n04;
        Object_1404F7DB0_8* pLocal16 = (Object_1404F7DB0_8*)(nLocal4 > 0 ? (void*)((char*)&tLocal1 + 4 + (long long)(nLocal4 - 1) * 4) : (void*)(&tLocal1));
        Object_1404F7DB0_7 tLocal17;
        tLocal17.n00 = pLocal16->n00;
        void* pLocal18 = sub_0000000140B085C0(nLocal12);
        void* pLocal19 = sub_0000000140B085C0(nLocal14);
        void* pLocal20 = sub_0000000140B085C0(nLocal15);
        void* pLocal21 = sub_0000000140B085C0(tLocal17.n00);
        if (false)
        {
            sub_0000000140501E10(&pLocal19);
        }
        if (false)
        {
            sub_0000000140501E10(&pLocal21);
        }
        float fLocal22 = 4.0f;
        void* pLocal23 = sub_0000000140388C40((Object_140388C40_1*)(&pLocal20), (Object_140388C40_2*)(&pLocal21));
        void* pLocal24 = sub_0000000140388C40((Object_140388C40_1*)(&pLocal19), (Object_140388C40_2*)(&pLocal21));
        bool nLocal25 = sub_0000000140508DE0((Object_140508DE0*)(&pLocal23), (Object_140508DE0_1*)(&pLocal24)) > 0.0f;
        bool nLocal26 = sub_0000000140508E30((Object_140508E30*)(&pLocal23)) > 4.0f && sub_0000000140508E30((Object_140508E30*)(&pLocal24)) > 4.0f && nLocal25;
        if (nLocal26 && nLocal4 > 0)
        {
            void* pLocal27 = sub_0000000140B085C0(tLocal1.n00);
            void* pLocal28 = sub_0000000140388C40((Object_140388C40_1*)(&pLocal21), (Object_140388C40_2*)(&pLocal27));
            void* pLocal29 = sub_0000000140388C40((Object_140388C40_1*)(&pLocal18), (Object_140388C40_2*)(&pLocal21));
            nLocal26 = sub_0000000140508DE0((Object_140508DE0*)(&pLocal28), (Object_140508DE0_1*)(&pLocal29)) > 0.0f;
        }
        if (nLocal26)
        {
            unsigned int nLocal30 = UnitGetMode((UNIT const*)pLocal6);
            void* pLocal31 = 0;
            int nLocal32 = 0;
            int nLocal33 = 0;
            unsigned char nLocal34 = 0;
            if ((unsigned int)sub_0000000140AD4420((D2DynamicPathStrc*)pLocal7) > (unsigned int)sub_000000014036AD40())
            {
                nLocal34 = (unsigned char)sub_00000001404A2A70((UNIT*)pLocal6, &nLocal30, (UNIT*)pLocal31, &nLocal32, &nLocal33);
            }
            unsigned char nLocal35 = 0;
            sub_000000014039E770(pLocal6, *(unsigned short*)((char*)&tLocal17 + 0), *(unsigned short*)((char*)&tLocal17 + 2), 0);
            UnitsForceSyncToServerState();
            if (nLocal34)
            {
                sub_00000001404A2B40(pLocal6, nLocal30, (UNIT*)pLocal31, nLocal32, nLocal33);
            }
            return;
        }
        if (nLocal4 > 0)
        {
            sub_0000000140AD3560(pLocal6, (Object_140AD3560*)pLocal7, (PathTrail*)(&tLocal1), sub_000000014036AD40(), sub_00000001404A13E0((UNIT*)pLocal6) && sub_00000001409E9F30((Object_1409E9F30*)pLocal7) ? true : false);
        }
    }
}
