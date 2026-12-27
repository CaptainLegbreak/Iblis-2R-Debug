// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"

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

enum class E8 : unsigned char {};
struct D2AssertSite;
struct D2MonsterRegionListStrc;
struct D2MonsterRegionStrc;
struct Object_140387700;
struct Object_140A18BF0;
struct D2GameStrc;
struct Object_140C91880;
struct Object_140C91880_1;
struct Object_140C92890;
struct Object_140C92980;
struct D2SubstTxt;
struct Object_140C93370_1;
struct Object_140C93370_2;
struct Object_140C941A0_1;
struct Object_140D8A830;
struct Object_140C8F930;
struct Object_140C8F930_1;
struct Object_140C8F930_2;
struct Object_140C8F930_3;
struct Object_140C8F930_4;
struct Object_140C8F930_5;
struct Object_140C8F930_6;
struct Object_140C8F930_7;
struct Object_140C8F930_8;
struct Object_140C8F930_1
{
    long long _unk0x00[1];
};
struct Object_140C8F930
{
    char _unk0x00[0x102];
    unsigned char n102;                 // 0x102
    char _unk0x103[0xD5];
    Object_140C8F930_1 a1D8[2763];
    unsigned char n5830;                // 0x5830
};
struct Object_140C8F930_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x83];
    unsigned char n8C;                  // 0x8C
    char _unk0x8D[0x3];
    int n90;                            // 0x90
    int n94;                            // 0x94
    unsigned char n98;                  // 0x98
    char _unk0x99[0x83];
    unsigned char n11C;                 // 0x11C
    char _unk0x11D[0x3];
    int n120;                           // 0x120
    int n124;                           // 0x124
    int n128;                           // 0x128
    int n12C;                           // 0x12C
    int n130;                           // 0x130
    float f134;                         // 0x134
    float f138;                         // 0x138
    char _unk0x13C[0x4];
    unsigned char n140;                 // 0x140
    char _unk0x141[0x3F];
    unsigned char n180;                 // 0x180
    char _unk0x181[0x697];
    int n818;                           // 0x818
    char _unk0x81C[0x4];
    int n820;                           // 0x820
    int n824;                           // 0x824
    unsigned char n828;                 // 0x828
    char _unk0x829[0x83];
    unsigned char n8AC;                 // 0x8AC
    char _unk0x8AD[0x3];
    int n8B0;                           // 0x8B0
    int n8B4;                           // 0x8B4
    int n8B8;                           // 0x8B8
    int n8BC;                           // 0x8BC
    int n8C0;                           // 0x8C0
    float f8C4;                         // 0x8C4
    float f8C8;                         // 0x8C8
    char _unk0x8CC[0x4];
    unsigned char n8D0;                 // 0x8D0
    char _unk0x8D1[0x3F];
    unsigned char n910;                 // 0x910
    char _unk0x911[0x697];
    int nFA8;                           // 0xFA8
};
struct Object_140C8F930_3
{
    int _unk0x00[33];
};
struct Object_140C8F930_4
{
    int n00;                            // 0x00
};
struct Object_140C8F930_5
{
    char _unk0x00[0x1F08];
    unsigned char n1F08;                // 0x1F08
};
struct Object_140C8F930_6
{
    int n00;                            // 0x00
};
struct Object_140C8F930_7
{
    char _unk0x00[0x8C];
    E8 n8C;                             // 0x8C
    char _unk0x8D[0x3];
    unsigned char n90;                  // 0x90
};
struct Object_140C8F930_8
{
    long long _unk0x00[18];
};

bool sub_00000001403674B0(int*);   // 0x00000001403674B0
void sub_0000000140387700(Object_140387700*);   // 0x0000000140387700
void* sub_0000000140A18BF0(Object_140A18BF0*);   // 0x0000000140A18BF0
void* D2DesecratedModsStrc(void*);   // 0x0000000140A19250
void* Array_140A194A0(void*);   // 0x0000000140A194A0
bool sub_0000000140C8FED0(D2GameStrc*, int);   // 0x0000000140C8FED0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140C91880(Object_140C91880*, Object_140C91880_1*);   // 0x0000000140C91880
bool sub_0000000140C92380(D2AssertSite*, const char*, const void*);   // 0x0000000140C92380
// iblis: differs the variables are handed on by their address
bool sub_0000000140C924E0(D2AssertSite*, const char*, const void*);   // 0x0000000140C924E0
// iblis: differs the variables are handed on by their address
void* sub_0000000140C92890(Object_140C92890*, void*);   // 0x0000000140C92890
void* sub_0000000140C92980(Object_140C92980*, void*);   // 0x0000000140C92980
void* sub_0000000140C92A70(D2SubstTxt*, void*, int);   // 0x0000000140C92A70
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140C92AE0(D2SubstTxt*, void*, int);   // 0x0000000140C92AE0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140C92DE0(void*, void*);   // 0x0000000140C92DE0
void* sub_0000000140C92FA0(void*, void*);   // 0x0000000140C92FA0
void sub_0000000140C93320(void*, void*);   // 0x0000000140C93320
void* sub_0000000140C93370(Object_140C93370_1*, Object_140C93370_2*);   // 0x0000000140C93370
void* sub_0000000140C94130(void*);   // 0x0000000140C94130
void* sub_0000000140C94150(void*);   // 0x0000000140C94150
void* sub_0000000140C94170(void*);   // 0x0000000140C94170
void* sub_0000000140C941A0(Object_140C941A0_1*);   // 0x0000000140C941A0
D2MonsterRegionStrc* sub_0000000140D89DA0(D2MonsterRegionListStrc*, int);   // 0x0000000140D89DA0
void sub_0000000140D8A830(Object_140D8A830*, int, void*);   // 0x0000000140D8A830

// 0x0000000140C8F930
bool sub_0000000140C8F930(Object_140C8F930* pArg1, E8 nArg2, void* pArg3, int nArg4, int nArg5, void* pArg6)
{
#line 679 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    if (!BC_VERIFY_VALUE_WITH(nArg2 != E8(), "desecrationType != DesecrationType::Invalid", "\"LevelDesecrate Invalid desecration type.\"", sub_0000000140C924E0, "LevelDesecrate Invalid desecration type.", &nArg4))
    {
        return false;
    }
#line 684 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    if (!BC_VERIFY_VALUE_WITH(sub_00000001403674B0((int*)pArg3), "zoneId.IsValid()", "\"LevelDesecrate Invalid zone id.\"", sub_0000000140C92380, "LevelDesecrate Invalid zone id.", &nArg4))
    {
        return false;
    }
    void* pLocal1 = sub_0000000140D89DA0((D2MonsterRegionListStrc*)(&pArg1->a1D8[0]), nArg4);
    if (!pLocal1)
    {
        return false;
    }
    Object_140C8F930_2 tLocal2;
    tLocal2.n00 = 0;
    tLocal2.n04 = 0;
    __stosb((unsigned char*)(&tLocal2.n08), 0, 132);
    sub_0000000140A18BF0((Object_140A18BF0*)(&tLocal2.n08));
    tLocal2.n8C = 0;
    tLocal2.n00 = nArg4;
    tLocal2.n04 = nArg5;
    *(Object_140C8F930_3*)(&tLocal2.n08) = *(Object_140C8F930_3*)pArg3;
    tLocal2.n8C = (unsigned char)nArg2;
    Object_140C8F930_5* pLocal3 = (Object_140C8F930_5*)(&pArg1->n5830);
    void* pLocal4 = pLocal3;
    int nLocal6;
    int nLocal5 = ((Object_140C8F930_4*)sub_0000000140C92FA0(&nLocal6, &nArg4))->n00;
    int nLocal7 = nLocal5;
    void* pLocal8 = sub_0000000140C94170(pLocal4);
    void* pLocal9 = sub_0000000140C94130(pLocal4);
    void* pLocal10 = sub_0000000140C92A70((D2SubstTxt*)pLocal9, pLocal8, nLocal7);
    if (pLocal10 != sub_0000000140C94170(pLocal4))
    {
        switch (sub_0000000140C91880((Object_140C91880*)pLocal10, (Object_140C91880_1*)(&tLocal2)))
        {
        case 1:
        {
            void* pLocal11 = &pLocal3->n1F08;
                int nLocal13;
            int nLocal12 = ((Object_140C8F930_6*)sub_0000000140C92DE0(&nLocal13, &nArg4))->n00;
            int nLocal14 = nLocal12;
            void* pLocal15 = sub_0000000140C941A0((Object_140C941A0_1*)pLocal11);
            void* pLocal16 = sub_0000000140C94150(pLocal11);
            Object_140C8F930_7* pLocal17 = (Object_140C8F930_7*)sub_0000000140C92AE0((D2SubstTxt*)pLocal16, pLocal15, nLocal14);
            if (pLocal17 != sub_0000000140C941A0((Object_140C941A0_1*)pLocal11))
            {
                if (pLocal17->n8C == (E8)2)
                {
                    tLocal2.n820 = 0;
                    tLocal2.n824 = 0;
                    __stosb((unsigned char*)(&tLocal2.n828), 0, 132);
                    sub_0000000140A18BF0((Object_140A18BF0*)(&tLocal2.n828));
                    tLocal2.n8AC = 0;
                    tLocal2.n8B0 = 1;
                    tLocal2.n8B4 = 1;
                    tLocal2.n8B8 = 0;
                    tLocal2.n8BC = 1;
                    tLocal2.n8C0 = 0;
                    tLocal2.f8C4 = 0.0f;
                    tLocal2.f8C8 = 0.0f;
                    Array_140A194A0(&tLocal2.n8D0);
                    D2DesecratedModsStrc(&tLocal2.n910);
                    tLocal2.nFA8 = 0;
                    sub_0000000140C93370((Object_140C93370_1*)pLocal17, (Object_140C93370_2*)(&tLocal2.n820));
                    sub_0000000140387700((Object_140387700*)(&tLocal2.n820));
                    *(Object_140C8F930_8*)pLocal17 = *(Object_140C8F930_8*)(&tLocal2);
                    sub_0000000140C93320(&pLocal17->n90, pArg6);
                }
            }
            else
            {
                tLocal2.n90 = 0;
                tLocal2.n94 = 0;
                __stosb((unsigned char*)(&tLocal2.n98), 0, 132);
                sub_0000000140A18BF0((Object_140A18BF0*)(&tLocal2.n98));
                tLocal2.n11C = 0;
                tLocal2.n120 = 1;
                tLocal2.n124 = 1;
                tLocal2.n128 = 0;
                tLocal2.n12C = 1;
                tLocal2.n130 = 0;
                tLocal2.f134 = 0.0f;
                tLocal2.f138 = 0.0f;
                Array_140A194A0(&tLocal2.n140);
                D2DesecratedModsStrc(&tLocal2.n180);
                tLocal2.n818 = 0;
                *(Object_140C8F930_8*)(&tLocal2.n90) = *(Object_140C8F930_8*)(&tLocal2);
                sub_0000000140C93320(&tLocal2.n120, pArg6);
                void* pLocal18 = &pLocal3->n1F08;
                sub_0000000140C92980((Object_140C92980*)pLocal18, &tLocal2.n90);
                sub_0000000140387700((Object_140387700*)(&tLocal2.n90));
            }
            return false;
        }
        }
    }
    sub_0000000140C8FED0((D2GameStrc*)pArg1, nArg4);
    int nLocal19 = pArg1->n102 == 255 ? -1 : pArg1->n102;
    sub_0000000140D8A830((Object_140D8A830*)pLocal1, nLocal19, pArg6);
    void* pLocal20 = pLocal3;
    sub_0000000140C92890((Object_140C92890*)pLocal20, &tLocal2);
    return true;
}
