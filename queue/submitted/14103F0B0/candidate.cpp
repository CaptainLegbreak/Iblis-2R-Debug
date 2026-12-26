// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Buffer;
struct Object_140534BF0_2;
struct Object_140680A10;
struct Object_141041420;
struct Object_141042050;
struct Object_142E885A0;
struct Object_142E88610;
struct Object_142FC49E0;
struct Object_14103F0B0;
struct Object_14103F0B0_1;
struct Object_14103F0B0_2;
struct Object_14103F0B0_3;
struct Object_14103F0B0_4;
struct Object_14103F0B0_5;
struct Object_14103F0B0_6;
struct Object_14103F0B0_7;
struct Object_14103F0B0_8;
struct Object_14103F0B0_9;
struct Object_14103F0B0_10;
struct Object_14103F0B0_11;
struct Object_14103F0B0_12;
struct Object_14103F0B0_13;
struct Object_14103F0B0_14;
struct Object_14103F0B0_15;
struct Object_14103F0B0_16;
struct Object_14103F0B0_17;
struct Object_14103F0B0_18;
struct Object_14103F0B0_19;
struct Object_14103F0B0_20;
struct Object_14103F0B0
{
    long long _unk0x00[61];
};
struct Object_14103F0B0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    int n20;                            // 0x20
    int n24;                            // 0x24
    char _unk0x28[0x1B8];
    int n1E0;                           // 0x1E0
    unsigned char n1E4;                 // 0x1E4
};
struct Object_14103F0B0_19
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
};
struct Object_14103F0B0_20
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
};
struct Object_14103F0B0_2
{
    char _unk0x00[0xB80];
    int aB80[20];
    unsigned char aBD0[16];
    Object_14103F0B0_19 aBE0[16];
    Object_14103F0B0_20 aC20[16];
    int nC60;                           // 0xC60
};
struct Object_14103F0B0_3
{
    long long _unk0x00[23];
};
struct Object_14103F0B0_4
{
    void* _unk0x00[24];
};
struct Object_14103F0B0_5
{
    void* _unk0x00[2];
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    int _unk0x1C;
    float f20;                          // 0x20
    float f24;                          // 0x24
    float f28;                          // 0x28
    int _unk0x2C;
    unsigned char n30;                  // 0x30
    unsigned char _unk0x31;
    unsigned short _unk0x32;
    int _unk0x34;
    void* _unk0x38[1];
    unsigned char n40;                  // 0x40
    unsigned char _unk0x41;
    unsigned short _unk0x42;
    int _unk0x44;
    void* _unk0x48[11];
    int nA0;                            // 0xA0
    unsigned char nA4;                  // 0xA4
    unsigned char _unk0xA5;
    unsigned short _unk0xA6;
    void* _unk0xA8[17];
};
struct Object_14103F0B0_6
{
    int _unk0x00[3];
};
struct Object_14103F0B0_7
{
    int _unk0x00[3];
};
struct Object_14103F0B0_8
{
    void* _unk0x00[2];
};
struct Object_14103F0B0_9
{
    int n00;                            // 0x00
};
struct Object_14103F0B0_10
{
    long long _unk0x00[2];
};
struct Object_14103F0B0_11
{
    void* _unk0x00[2];
};
struct Object_14103F0B0_12
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_14103F0B0_13
{
    long long _unk0x00[24];
};
struct Object_14103F0B0_14
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_14103F0B0_15
{
    float f00;                          // 0x00
};
struct Object_14103F0B0_16
{
    void* p00;                          // 0x00
};
struct Object_14103F0B0_17
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_14103F0B0_18
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    unsigned char n19;                  // 0x19
};

struct Class_1410686D0
{
    void* operator=(void*);   // 0x00000001410686D0
    void* _unk0x00[1];
};
struct SharedRef_140679190
{
    ~SharedRef_140679190();   // 0x0000000140679190
    void* _unk0x00[1];
};
struct SharedRef_141066C60
{
    ~SharedRef_141066C60();   // 0x0000000141066C60
    void* _unk0x00[1];
};
extern Object_141041420 g_000000014AA402C8[];   // 0x000000014AA402C8
extern char g_000000014AA48048[];   // 0x000000014AA48048
void* c_str(void*);   // 0x000000014033DC20
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* Class_143502400_0(void*, void*);   // 0x0000000140426320
void* sub_0000000140534BF0(Object_140534BF0_2*, void*, float);   // 0x0000000140534BF0
float sub_0000000140535100(float);   // 0x0000000140535100
void* sub_0000000140672C60(void*, int);   // 0x0000000140672C60
bool sub_000000014067AF70(void*);   // 0x000000014067AF70
void* sub_000000014067B010(void*);   // 0x000000014067B010
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
void sub_0000000141041F10(void*, int);   // 0x0000000141041F10
void* sub_0000000141042050(void*, Object_141042050*);   // 0x0000000141042050
bool sub_0000000141049200(void*, void*);   // 0x0000000141049200
void sub_000000014104B750(void*, void*, int);   // 0x000000014104B750
void* sub_00000001410592E0(void*, int);   // 0x00000001410592E0
void* sub_0000000141059330(void*, int);   // 0x0000000141059330
void* sub_000000014105AB40(void*, int);   // 0x000000014105AB40
void* sub_000000014105ABD0(void*, int);   // 0x000000014105ABD0
void* sub_000000014105E730(void*, int);   // 0x000000014105E730
void* sub_000000014105ECA0(void*, int);   // 0x000000014105ECA0
float sub_0000000141061040(void*);   // 0x0000000141061040
void sub_0000000141066930(void*);   // 0x0000000141066930
void* sub_0000000141068670(void*, void*);   // 0x0000000141068670
void* sub_0000000141069380(void*, void*);   // 0x0000000141069380
bool sub_000000014106B280(void*);   // 0x000000014106B280
bool sub_000000014106B380(void*);   // 0x000000014106B380
void* sub_000000014106B440(void*);   // 0x000000014106B440
void* sub_000000014106F4D0(void*);   // 0x000000014106F4D0
void sub_000000014106FB20(int*, int, unsigned char);   // 0x000000014106FB20
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
namespace UnitDefinition { 
void* PlaceInstance(void*, void*, void*, void*, void*, void*, void*, void*, unsigned char);   // 0x00000001417B0500
// iblis: differs the result is used here
}
bool sub_00000001417B1D40(void*);   // 0x00000001417B1D40
void* sub_0000000142A4DF50(void*, void*, int, void*);   // 0x0000000142A4DF50
void* sub_0000000142E885A0(Object_142E885A0*, int);   // 0x0000000142E885A0
void sub_0000000142E88610(Object_142E88610*);   // 0x0000000142E88610
void* sub_0000000142FC49E0(Object_142FC49E0*, void*);   // 0x0000000142FC49E0

struct Frame_14103F0B0_1
{
    Object_14103F0B0_16* pLocal22;
    void* pLocal16;
    void* pLocal18;
    Object_14103F0B0_17* pLocal24;
    void* pLocal25;
    Object_14103F0B0_18* pLocal27;
    Object_14103F0B0_8 tLocal6;
    Object_14103F0B0_12* pLocal13;
    void* pLocal17;
    void* pLocal20;
    void* pLocal23;
    void* pLocal10;
    void* pLocal15;
    Object_14103F0B0_11 tLocal11;
    Object_14103F0B0_5 tLocal5;
    Object_14103F0B0_4 tLocal4;
    Object_14103F0B0_13 tLocal14;
};

// 0x000000014103F0B0
int sub_000000014103F0B0(int nArg1, void* pArg2, float fArg3, Object_14103F0B0_2* pArg4, float fArg5)
{
    Frame_14103F0B0_1 tFrame1;
    int nLocal1 = -1;
    int nLocal2 = 0;
    for (; nLocal2 < 65; ++nLocal2)
    {
        Object_14103F0B0_1* pLocal3 = (Object_14103F0B0_1*)((Object_14103F0B0*)g_000000014AA402C8 + nLocal2);
        if (sub_0000000141049200(&pLocal3->n10, 0))
        {
            pLocal3->n20 = 0;
            pLocal3->n24 = nArg1;
            pLocal3->n1E0 = pArg4 ? pArg4->nC60 : 0;
            if ((sub_00000001403975D0(&((Object_14103F0B0_3*)pArg4)[5]) && pArg4->aBD0[6]) || (sub_00000001403975D0(&((Object_14103F0B0_3*)pArg4)[6]) && pArg4->aBD0[5]) || (pArg4->aBD0[6] && pArg4->aBD0[5]))
            {
                pLocal3->n1E0 = 0;
            }
            sub_0000000141042050(&tFrame1.tLocal4, (Object_141042050*)(&pLocal3->n20));
            tFrame1.tLocal5.f10 = fArg5;
            tFrame1.tLocal5.f14 = fArg5;
            tFrame1.tLocal5.f18 = fArg5;
            *(Object_14103F0B0_6*)((Object_14103F0B0_7*)g_000000014AA48048 + nLocal2) = *(Object_14103F0B0_6*)(&tFrame1.tLocal5.f10);
            sub_000000014104B750(&tFrame1.tLocal6, c_str(&tFrame1.tLocal4), 0);
            if (sub_000000014106B380(&tFrame1.tLocal6))
            {
                __stosb((unsigned char*)(&tFrame1.tLocal5.n40), 0, 96);
                int nLocal7 = 0;
                for (; nLocal7 < 16; ++nLocal7)
                {
                    ((Object_14103F0B0_9*)sub_0000000141069380(&tFrame1.tLocal5.n40, (void*)(long long)nLocal7))->n00 = pArg4 && pArg4->aB80[nLocal7] ? pArg4->aB80[nLocal7] : 0x2074696C;
                }
                unsigned char nLocal8 = 0;
                if (pArg4 && pArg4->aBD0[1])
                {
                    nLocal8 = 1;
                    ((Object_14103F0B0_9*)sub_0000000141069380(&tFrame1.tLocal5.n40, (void*)1))->n00 = 0x2074696C;
                    ((Object_14103F0B0_9*)sub_0000000141069380(&tFrame1.tLocal5.n40, (void*)2))->n00 = 0x2074696C;
                    ((Object_14103F0B0_9*)sub_0000000141069380(&tFrame1.tLocal5.n40, (void*)3))->n00 = 0x2074696C;
                    ((Object_14103F0B0_9*)sub_0000000141069380(&tFrame1.tLocal5.n40, (void*)4))->n00 = 0x2074696C;
                    ((Object_14103F0B0_9*)sub_0000000141069380(&tFrame1.tLocal5.n40, (void*)8))->n00 = 0x2074696C;
                    ((Object_14103F0B0_9*)sub_0000000141069380(&tFrame1.tLocal5.n40, (void*)9))->n00 = 0x2074696C;
                }
                void* pLocal9 = sub_00000001416F7360(EntitySystem::GetInstance());
                *(Object_14103F0B0_10*)(&tFrame1.tLocal5.n30) = *(Object_14103F0B0_10*)sub_0000000140534BF0((Object_140534BF0_2*)(&tFrame1.tLocal5), (void*)"", sub_0000000140535100(fArg3));
                tFrame1.tLocal5.nA0 = 0;
                __stosb((unsigned char*)(&tFrame1.tLocal5.nA4), 0, 132);
                sub_0000000141061040(&tFrame1.tLocal5.nA4);
                tFrame1.pLocal10 = sub_000000014106B440(&tFrame1.tLocal6);
                tFrame1.tLocal5.f20 = fArg5;
                tFrame1.tLocal5.f24 = fArg5;
                tFrame1.tLocal5.f28 = fArg5;
                ((Class_1410686D0*)(&pLocal3->n10))->operator=(UnitDefinition::PlaceInstance(tFrame1.pLocal10, &tFrame1.tLocal11, pLocal9, &tFrame1.tLocal5.n40, &tFrame1.tLocal5.nA0, pArg2, &tFrame1.tLocal5.n30, &tFrame1.tLocal5.f20, 1));
                ((SharedRef_140679190*)(&tFrame1.tLocal11))->SharedRef_140679190::~SharedRef_140679190();
                sub_0000000141068670(&pLocal3->n00, &tFrame1.tLocal6);
#line 554 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2PrismFrontend.cpp"
                D2_ASSERT_TEXT(sub_000000014067AF70(&pLocal3->n10), "transientUnit.instance");
                sub_0000000141041F10(&tFrame1.tLocal4, nLocal2);
                int nLocal12 = sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(&pLocal3->n10));
                tFrame1.pLocal13 = (Object_14103F0B0_12*)sub_00000001410592E0(pLocal9, nLocal12);
                tFrame1.pLocal13->p08 = &pLocal3->n20;
                Class_143502400_0(&tFrame1.tLocal14, sub_000000014106F4D0(sub_000000014106B440(&tFrame1.tLocal6)));
                tFrame1.pLocal15 = sub_0000000142A4DF50(&tFrame1.pLocal16, pLocal9, nLocal12, &tFrame1.tLocal14);
                FreeBuffer(*(Buffer*)(&tFrame1.tLocal14));
                if (sub_000000014106B280(&tFrame1.pLocal16))
                {
                    tFrame1.pLocal17 = sub_0000000141059330(pLocal9, nLocal12);
                    sub_0000000142FC49E0((Object_142FC49E0*)tFrame1.pLocal17, &tFrame1.pLocal16);
                }
                sub_0000000141066930(&tFrame1.pLocal16);
                tFrame1.pLocal18 = sub_00000001406806C0(sub_000000014067B010(&pLocal3->n10));
                Object_14103F0B0_14* pLocal19 = (Object_14103F0B0_14*)sub_0000000140689B60(tFrame1.pLocal18);
                tFrame1.pLocal20 = sub_000000014068AEE0(tFrame1.pLocal18);
                for (; pLocal19 != tFrame1.pLocal20; pLocal19 = (Object_14103F0B0_14*)(&pLocal19->n04))
                {
                    int nLocal21 = pLocal19->n00;
                    ((Object_14103F0B0_15*)sub_000000014105AB40(pLocal9, nLocal21))->f00 = 1.0f;
                    tFrame1.pLocal22 = (Object_14103F0B0_16*)sub_0000000140672C60(pLocal9, nLocal21);
                    if (tFrame1.pLocal22)
                    {
                        tFrame1.pLocal23 = tFrame1.pLocal22->p00;
                        sub_000000014106FB20((int*)tFrame1.pLocal23, (int)0x80000000, 1);
                        sub_0000000142E88610((Object_142E88610*)tFrame1.pLocal22);
                        sub_0000000142E885A0((Object_142E885A0*)tFrame1.pLocal22, 4);
                    }
                    tFrame1.pLocal24 = (Object_14103F0B0_17*)sub_000000014105E730(pLocal9, nLocal21);
                    if (tFrame1.pLocal24)
                    {
                        tFrame1.pLocal24->n14 = 1;
                    }
                    tFrame1.pLocal25 = sub_000000014105ECA0(pLocal9, nLocal21);
                    if (tFrame1.pLocal25)
                    {
                        int nLocal26 = 0;
                        for (; nLocal26 < 16; ++nLocal26)
                        {
                            if (sub_00000001417B1D40(tFrame1.pLocal25) == nLocal26 && pArg4 && !nLocal8)
                            {
                                tFrame1.pLocal27 = (Object_14103F0B0_18*)sub_000000014105ABD0(pLocal9, nLocal21);
                                tFrame1.pLocal27->n18 = pArg4->aBE0[nLocal26].n00;
                                tFrame1.pLocal27->n19 = pArg4->aC20[nLocal26].n00;
                            }
                        }
                    }
                }
                pLocal3->n1E4 = 1;
                nLocal1 = nLocal2;
            }
            ((SharedRef_141066C60*)(&tFrame1.tLocal6))->SharedRef_141066C60::~SharedRef_141066C60();
            FreeBuffer(*(Buffer*)(&tFrame1.tLocal4));
            break;
            FreeBuffer(*(Buffer*)(&tFrame1.tLocal4));
        }
    }
    return nLocal1;
}
