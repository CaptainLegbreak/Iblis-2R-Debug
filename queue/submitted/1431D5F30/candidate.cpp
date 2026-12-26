// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define BC_ASSERT_SAY(expr, captures, text, message, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        __VA_ARGS__ }() && (__debugbreak(), 0)))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Entry_1405C7E30;
struct Object_1414CBF60;
struct Object_1414CBFB0;
struct Object_141555C10;
struct Object_142C95B30;
struct Object_142D6B680;
struct Object_142D6B880;
struct Object_142D6B8A0;
struct Object_142D6BA00;
struct Object_142DE8E30;
struct Object_142E22730;
struct Object_142EA7EE0;
struct Object_142F002A0;
struct Object_142F002A0_3;
struct Object_142F9FD70;
struct Object_1430F5F30;
struct Object_14315BC00;
struct Object_1431725D0_2;
struct Object_1431D7470;
struct Object_1431D91F0;
struct sub_0000000142E6F140_Object;
struct Object_1431D5F30;
struct Object_1431D5F30_1;
struct Object_1431D5F30_1;
struct Object_1431D5F30_3;
struct Object_1431D5F30_4;
struct Object_1431D5F30_5;
struct Object_1431D5F30_6;
struct Object_1431D5F30_7;
struct Object_1431D5F30_8;
struct Object_1431D5F30_9;
struct Object_1431D5F30_10;
struct Object_1431D5F30_1;
struct Object_1431D5F30_1;
struct Object_1431D5F30_1;
struct Object_1431D5F30_14;
struct Object_1431D5F30_15;
struct Object_1431D5F30_16;
struct Object_1431D5F30_17;
struct Object_1431D5F30_16;
struct Object_1431D5F30_19;
struct Object_1431D5F30_20;
struct Object_1431D5F30_21;
struct Object_1431D5F30_22;
struct Object_1431D5F30_23;
struct Object_1431D5F30_24;
struct Object_1431D5F30_25;
struct Object_1431D5F30_26;
struct Object_1431D5F30_27;
struct Object_1431D5F30
{
    void* p00;                          // 0x00
};
struct Object_1431D5F30_1
{
    long long _unk0x00[8];
};
struct Object_1431D5F30_3
{
    long long _unk0x00[68];
};
struct Object_1431D5F30_4
{
    char _unk0x00[0x140];
    int n140;                           // 0x140
    char _unk0x144[0x7C];
    int n1C0;                           // 0x1C0
    char _unk0x1C4[0xC];
};
struct Object_1431D5F30_5
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_1431D5F30_6
{
    void* _unk0x00[1];
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* p10;                          // 0x10
    void* _unk0x18[1];
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    void* p28;                          // 0x28
    void* _unk0x30[1];
};
struct Object_1431D5F30_6_s8
{
    unsigned char n00;   // 0x00
    char _p1;
    short _p2;
    int _p4;
    void* p08;   // 0x08
    void* _p10;
};
struct Object_1431D5F30_6_s20
{
    unsigned char n00;   // 0x00
    char _p1;
    short _p2;
    int _p4;
    void* p08;   // 0x08
    void* _p10;
};
struct Object_1431D5F30_7
{
    char _unk0x00[0x1C0];
    unsigned char n1C0;                 // 0x1C0
};
struct Object_1431D5F30_8
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    int n10;                            // 0x10
    unsigned char n14;                  // 0x14
};
struct Object_1431D5F30_9
{
    Object_1431D5F30_8* p00;            // 0x00
};
struct Object_1431D5F30_10
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1431D5F30_14
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x3F];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x3F];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x3F];
    float f100;                         // 0x100
};
struct Object_1431D5F30_15
{
    void* p00;                          // 0x00
};
struct Object_1431D5F30_16
{
    void* _unk0x00[1];
    void* p08;                          // 0x08
    int _unk0x10;
    unsigned int n14;                   // 0x14
};
struct Object_1431D5F30_17
{
    void* _unk0x00[3];
};
struct Object_1431D5F30_19
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2F];
    unsigned char n30;                  // 0x30
};
struct Object_1431D5F30_20
{
    void* _unk0x00[3];
};
struct Object_1431D5F30_21
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2FFF];
    unsigned char n3000;                // 0x3000
};
struct Object_1431D5F30_22
{
    long long a00[15];
};
struct Object_1431D5F30_23
{
    unsigned int n00;                   // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_1431D5F30_24
{
    void* p00;                          // 0x00
};
struct Object_1431D5F30_25
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    char _unk0x24[0x4];
    void* p28;                          // 0x28
    int n30;                            // 0x30
    int n34;                            // 0x34
    unsigned char n38;                  // 0x38
    char _unk0x39[0x7];
    int n40;                            // 0x40
    char _unk0x44[0x4];
    void* p48;                          // 0x48
    int n50;                            // 0x50
    char _unk0x54[0x4];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x17];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x17];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x7];
    void* p90;                          // 0x90
    char _unk0x98[0x8];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x17];
    int nB8;                            // 0xB8
    char _unk0xBC[0x4];
    int nC0;                            // 0xC0
    char _unk0xC4[0x4];
    void* pC8;                          // 0xC8
    void* pD0;                          // 0xD0
    void* pD8;                          // 0xD8
    char _unk0xE0[0x18];
    void* pF8;                          // 0xF8
};
struct Object_1431D5F30_26
{
    void* _unk0x00[3];
};
struct Object_1431D5F30_27
{
    char _unk0x00[0x94];
    unsigned char n94;                  // 0x94
};

struct sub_000000014316CA30_Value
{
    ~sub_000000014316CA30_Value();   // 0x0000000141066900
    void* _unk0x00[1];
};
struct Vector_1405C7E30
{
    Entry_1405C7E30& EmplaceBack();   // 0x0000000142E7D820
    void* _unk0x00[1];
};
void* c_str(void*);   // 0x000000014033DC20
int sub_000000014066A710(void*);   // 0x000000014066A710
Object_1431D5F30_1 sub_0000000141027E40(void*, void*);   // 0x0000000141027E40
// iblis: differs it hands back a struct
struct Ptr_14110FCC0
{
    void* operator->();   // 0x000000014110FCC0
};
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
void* sub_0000000141119BC0(void*);   // 0x0000000141119BC0
int sub_00000001413A2C50(int, int);   // 0x00000001413A2C50
void* sub_00000001414CBF60(Object_1414CBF60*);   // 0x00000001414CBF60
void* sub_00000001414CBFB0(Object_1414CBFB0*);   // 0x00000001414CBFB0
void* sub_000000014154A320(void*, void*);   // 0x000000014154A320
void* sub_000000014154C350(void*);   // 0x000000014154C350
int sub_0000000141555C10(Object_141555C10*);   // 0x0000000141555C10
long long sub_0000000142AA6430(char*);   // 0x0000000142AA6430
long long sub_0000000142AA64E0(char*);   // 0x0000000142AA64E0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142B837F0(void*);   // 0x0000000142B837F0
void* sub_0000000142C95B30(Object_142C95B30*);   // 0x0000000142C95B30
int sub_0000000142CAAB00(int);   // 0x0000000142CAAB00
void* sub_0000000142D68D20(void*, void*);   // 0x0000000142D68D20
void* sub_0000000142D6B660(void*);   // 0x0000000142D6B660
void* sub_0000000142D6B680(Object_142D6B680*);   // 0x0000000142D6B680
int sub_0000000142D6B880(Object_142D6B880*);   // 0x0000000142D6B880
bool sub_0000000142D6B8A0(Object_142D6B8A0*);   // 0x0000000142D6B8A0
void* sub_0000000142D6B8C0(void*);   // 0x0000000142D6B8C0
int sub_0000000142D6BA00(Object_142D6BA00*);   // 0x0000000142D6BA00
void* sub_0000000142DE8E30(Object_142DE8E30*);   // 0x0000000142DE8E30
bool sub_0000000142E22730(Object_142E22730*);   // 0x0000000142E22730
void* sub_0000000142E6A590(void*);   // 0x0000000142E6A590
unsigned char* sub_0000000142E6E5B0(sub_0000000142E6F140_Object*);   // 0x0000000142E6E5B0
void* sub_0000000142E812E0(void*);   // 0x0000000142E812E0
void* sub_0000000142EA7EE0(Object_142EA7EE0*);   // 0x0000000142EA7EE0
void* sub_0000000142F002A0(Object_142F002A0*, Object_142F002A0_3*, unsigned int, int, int);   // 0x0000000142F002A0
// iblis: differs the caller passes 4 bytes
void* sub_0000000142F67670(void*, int, void*, void*, int);   // 0x0000000142F67670
void* sub_0000000142F9FD70(Object_142F9FD70*);   // 0x0000000142F9FD70
Object_1431D5F30_1 sub_0000000142FDE400(void*);   // 0x0000000142FDE400
// iblis: differs it hands back a struct
void sub_000000014305A330(void*);   // 0x000000014305A330
void* sub_0000000143068CF0(void*);   // 0x0000000143068CF0
void* sub_00000001430F5F30(Object_1430F5F30*);   // 0x00000001430F5F30
bool sub_000000014315BC00(Object_14315BC00*);   // 0x000000014315BC00
void* sub_000000014316CA30(void*, void*);   // 0x000000014316CA30
bool sub_00000001431725D0(Object_1431725D0_2*, void*, void*);   // 0x00000001431725D0
void* sub_0000000143179130(void*, void*);   // 0x0000000143179130
void* sub_000000014317E550(void*);   // 0x000000014317E550
void sub_00000001431B16C0(void*);   // 0x00000001431B16C0
void sub_00000001431B1910(void*);   // 0x00000001431B1910
void sub_00000001431D7A10(void*, void*);   // 0x00000001431D7A10
void* sub_00000001431D7D50(void*, void*);   // 0x00000001431D7D50
void* sub_00000001431D7DC0(void*, void*);   // 0x00000001431D7DC0
void* sub_00000001431D8560(void*);   // 0x00000001431D8560
void sub_00000001431D91F0(Object_1431D91F0*, Object_1431D7470*);   // 0x00000001431D91F0
void* sub_00000001431D9500(void*);   // 0x00000001431D9500
void* sub_00000001431D9520(void*);   // 0x00000001431D9520
Object_1431D5F30_1 bcInverse44(void*);   // 0x000000014379B630
// iblis: differs it hands back a struct
extern "C" void* memcpy(void*, const void*, unsigned long long);

struct Object_1431D7E30;
struct Object_1431D7E30_2;
struct Object_1431D7E30
{
    Object_1431D7E30_2* p00;            // 0x00
};
struct Object_1431D7E30_2
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
};
bool sub_00000001431B0680(void*, void*, void*);   // 0x00000001431B0680
// iblis: differs what a check hands on is known by its address here
struct Object_1431D7F80;
struct Object_1431D7F80_2;
struct Object_1431D7F80
{
    Object_1431D7F80_2* p00;            // 0x00
};
struct Object_1431D7F80_2
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
};
bool sub_00000001431D71E0(void*, void*, void*, void*, void*);   // 0x00000001431D71E0
// iblis: differs what a check hands on is known by its address here

// 0x00000001431D5F30
unsigned char sub_00000001431D5F30(Object_1431D5F30_7* pArg1, void* pArg2, void* pArg3, int nArg4, void*, Object_1431D5F30_5* pArg6)
{
    Object_1431D5F30_27* pLocal1 = (Object_1431D5F30_27*)((Object_1431D5F30*)sub_0000000142E6A590(sub_0000000142DE8E30((Object_142DE8E30*)pArg3)))->p00;
#line 130 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_standard_mesh_policy.cpp"
    BC_ASSERT_SAY(sub_0000000142E22730((Object_142E22730*)pLocal1), (&c0 = *(Object_1431D7E30*)(&pLocal1)), "materialDesc->VerifyAssetsReady()", "\"Should not have called emit on a batch key that wasn't ready!\"", void* pLocal1 = c_str(&(&c0)->p00->n98); return sub_00000001431B0680(&site, (void*)"Should not have called emit on a batch key that wasn't ready!", &pLocal1););
    void* pLocal2 = sub_0000000142B837F0(sub_0000000142B78350());
    Object_1431D5F30_1 tLocal3;
    tLocal3 = *(Object_1431D5F30_1*)sub_0000000142E6E5B0((sub_0000000142E6F140_Object*)pLocal2);
    Object_1431D5F30_3 tLocal4;
    sub_00000001431B16C0(&tLocal4);
    if (!sub_00000001431725D0((Object_1431725D0_2*)pArg1, pArg3, &tLocal4))
    {
        unsigned char nLocal5 = 0;
        sub_00000001431B1910(&tLocal4);
        return (unsigned char)nLocal5;
    }
    void* pLocal6 = sub_00000001431D8560(pLocal1);
    Object_1431D5F30_4 tLocal7;
    sub_0000000142C95B30((Object_142C95B30*)(&tLocal7));
    tLocal7.n1C0 = 0;
    int nLocal8 = sub_00000001413A2C50(1, 2);
    tLocal7.n140 = sub_0000000142CAAB00(nLocal8);
    void* pLocal9 = pArg6->p10;
    Object_1431D5F30_6_s8 tLocal10_8;
    Object_1431D5F30_6_s20 tLocal10_20;
    sub_0000000142F002A0((Object_142F002A0*)pLocal9, (Object_142F002A0_3*)(&tLocal10_20.n00), 464, 256, 0);
    memcpy(tLocal10_20.p08, &tLocal7, 464);
    int nLocal11 = 0;
    for (; (void*)(long long)nLocal11 < sub_00000001431D9520(&pArg1->n1C0); ++nLocal11)
    {
        void* pLocal12 = sub_000000014315BC00((Object_14315BC00*)pLocal1) ? ((Object_1431D5F30_9*)sub_0000000143179130(&tLocal4, (void*)(long long)nLocal11))->p00->p08 : ((Object_1431D5F30_10*)sub_000000014317E550(pLocal6))->p08;
        if (sub_000000014315BC00((Object_14315BC00*)pLocal1))
        {
            if (((Object_1431D5F30_9*)sub_0000000143179130(&tLocal4, (void*)(long long)nLocal11))->p00->n14)
            {
                continue;
            }
        }
        else
        {
#line 180 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_standard_mesh_policy.cpp"
            BC_ASSERT_SAY(sub_00000001431D9500(pLocal6) == (void*)1, (&c0 = *(char*)pLocal6, &c1 = *(Object_1431D7F80*)(&pLocal1)), "modelInstances.size() == 1", "\"Non-animated StandardMesh should not have more than one model instance!\"", void* pLocal1 = c_str(&(&c1)->p00->n98); void* pLocal2 = (&c1)->p00; void* pLocal4; void* pLocal3 = c_str(sub_0000000141119B50(((Ptr_14110FCC0*)(sub_000000014316CA30(pLocal2, &pLocal4)))->operator->())); void* pLocal5 = sub_00000001431D9500((&c0)); bool nLocal6 = sub_00000001431D71E0(&site, (void*)"Non-animated StandardMesh should not have more than one model instance!", &pLocal5, &pLocal3, &pLocal1); ((sub_000000014316CA30_Value*)(&pLocal4))->sub_000000014316CA30_Value::~sub_000000014316CA30_Value(); return nLocal6;);
        }
        void* pLocal13 = pArg6->p10;
        sub_0000000142F002A0((Object_142F002A0*)pLocal13, (Object_142F002A0_3*)(&tLocal10_8.n00), 288, 256, 0);
        Object_1431D5F30_14* pLocal14 = (Object_1431D5F30_14*)tLocal10_8.p08;
        void* pLocal15 = &pArg1->n1C0;
        Object_1431D5F30_1 tLocal16 = sub_0000000142FDE400(sub_00000001431D7DC0(pLocal15, (void*)(long long)nLocal11));
        Object_1431D5F30_1 tLocal17 = sub_0000000141027E40(&tLocal3, &tLocal16);
        Object_1431D5F30_1 tLocal18 = bcInverse44(&tLocal16);
        *(Object_1431D5F30_1*)pLocal14 = tLocal16;
        *(Object_1431D5F30_1*)(&pLocal14->n40) = tLocal18;
        *(Object_1431D5F30_1*)(&pLocal14->n80) = tLocal17;
        *(Object_1431D5F30_1*)(&pLocal14->nC0) = tLocal16;
        pLocal14->f100 = 1.0f;
        void* pLocal20;
        void* pLocal19 = sub_00000001414CBF60((Object_1414CBF60*)((Ptr_14110FCC0*)(sub_000000014316CA30(pLocal1, &pLocal20)))->operator->());
        ((sub_000000014316CA30_Value*)(&pLocal20))->sub_000000014316CA30_Value::~sub_000000014316CA30_Value();
        unsigned long long nLocal21 = 0;
        for (; (void*)nLocal21 < sub_000000014154C350(pLocal19); ++nLocal21)
        {
            void* mesh = ((Object_1431D5F30_15*)sub_000000014154A320(pLocal19, (void*)nLocal21))->p00;
#line 203 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_standard_mesh_policy.cpp"
            D2_ASSERT_TEXT(mesh, "mesh");
            Object_1431D5F30_16 tLocal26 = {};
            unsigned int nLocal23 = sub_0000000141555C10((Object_141555C10*)mesh);
            if (nLocal23 == 1)
            {
                void* pLocal24 = pArg6->p10;
                Object_1431D5F30_17 tLocal25;
                tLocal26 = *(Object_1431D5F30_16*)sub_0000000142F002A0((Object_142F002A0*)pLocal24, (Object_142F002A0_3*)(&tLocal25), 96, 256, 0);
#line 211 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_standard_mesh_policy.cpp"
                D2_ASSERT_TEXT((unsigned long long)tLocal26.n14 == 96, "skinningCB.size == sizeof(OneBoneSkinningConstants)");
                Object_1431D5F30_19* pLocal27 = (Object_1431D5F30_19*)tLocal26.p08;
                if (sub_000000014315BC00((Object_14315BC00*)pLocal1))
                {
                    sub_0000000142F67670(pLocal12, *(int*)((char*)&nLocal21 + 0), &pLocal27->n00, &pLocal27->n30, 1);
                }
                else
                {
                    float aLocal28[] = { 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f };
                    memcpy(&pLocal27->n00, aLocal28, 48);
                    memcpy(&pLocal27->n30, aLocal28, 48);
                }
            }
            else
            {
                if (nLocal23 >= 4)
                {
                    void* pLocal29 = pArg6->p10;
                    Object_1431D5F30_20 tLocal30;
                    tLocal26 = *(Object_1431D5F30_16*)sub_0000000142F002A0((Object_142F002A0*)pLocal29, (Object_142F002A0_3*)(&tLocal30), 0x6000, 256, 0);
#line 244 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_standard_mesh_policy.cpp"
                    D2_ASSERT_TEXT((unsigned long long)tLocal26.n14 == 0x6000, "skinningCB.size == sizeof(SkinningConstants)");
                    Object_1431D5F30_21* pLocal31 = (Object_1431D5F30_21*)tLocal26.p08;
#line 248 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_standard_mesh_policy.cpp"
                    D2_ASSERT_TEXT(sub_000000014315BC00((Object_14315BC00*)pLocal1), "materialDesc->IsAnimatedMeshBatch()");
                    sub_0000000142F67670(pLocal12, *(int*)((char*)&nLocal21 + 0), &pLocal31->n00, &pLocal31->n3000, 256);
                }
            }
            Object_1431D5F30_22 tLocal32;
            sub_00000001431D7A10(&tLocal32, sub_0000000142D6B660(mesh));
            unsigned int nLocal33 = 0;
            for (; (void*)(unsigned long long)nLocal33 < sub_0000000143068CF0(&tLocal32); ++nLocal33)
            {
                Object_1431D5F30_23* pLocal34 = (Object_1431D5F30_23*)sub_00000001431D7D50(&tLocal32, (void*)(unsigned long long)nLocal33);
                void* pLocal35 = sub_0000000142D6B8C0(mesh);
                void* pLocal36 = (void*)(unsigned long long)pLocal34->n00;
                void* material = ((Object_1431D5F30_24*)sub_0000000142D68D20(pLocal35, pLocal36))->p00;
#line 266 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_standard_mesh_policy.cpp"
                D2_ASSERT_TEXT(material, "material");
                Object_1431D5F30_25* pLocal38 = (Object_1431D5F30_25*)&((Vector_1405C7E30*)sub_00000001430F5F30((Object_1430F5F30*)sub_0000000142B78350()))->EmplaceBack();
                pLocal38->nC0 = sub_000000014315BC00((Object_14315BC00*)pLocal1) ? ((Object_1431D5F30_9*)sub_0000000143179130(&tLocal4, (void*)(long long)nLocal11))->p00->n10 : sub_000000014066A710((void*)"");
                pLocal38->pC8 = c_str(sub_0000000141119B50(((Ptr_14110FCC0*)(sub_0000000141119BC0(pLocal12)))->operator->()));
                pLocal38->pD0 = sub_00000001414CBFB0((Object_1414CBFB0*)mesh);
                pLocal38->pD8 = sub_0000000142E812E0(pLocal12);
                *(Object_1431D5F30_16*)(&pLocal38->n70) = *(Object_1431D5F30_16*)(&tLocal10_8.n00);
                *(Object_1431D5F30_16*)(&pLocal38->nA0) = *(Object_1431D5F30_16*)(&tLocal10_20.n00);
                pLocal38->nB8 = nLocal8;
                void* pLocal39 = pArg6->p10;
                Object_1431D5F30_26 tLocal40;
                *(Object_1431D5F30_16*)(&pLocal38->n88) = *(Object_1431D5F30_16*)sub_0000000142F002A0((Object_142F002A0*)pLocal39, (Object_142F002A0_3*)(&tLocal40), 16, 256, 0);
                void* pLocal41 = sub_0000000142EA7EE0((Object_142EA7EE0*)material);
                void* pLocal42 = pLocal38->p90;
                memcpy(pLocal42, pLocal41, 16);
                *(Object_1431D5F30_16*)(&pLocal38->n58) = tLocal26;
                pLocal38->pF8 = material;
                pLocal38->p08 = sub_0000000142D6B680((Object_142D6B680*)material);
                pLocal38->p28 = (void*)sub_0000000142AA6430((char*)mesh);
                pLocal38->n30 = 0;
                pLocal38->n34 = sub_0000000142D6B880((Object_142D6B880*)mesh);
                pLocal38->n38 = (unsigned char)sub_0000000142D6B8A0((Object_142D6B8A0*)mesh);
                pLocal38->n00 = 0;
                pLocal38->n40 = 0;
                pLocal38->p48 = (void*)sub_0000000142AA64E0((char*)mesh);
                pLocal38->n50 = sub_0000000142D6BA00((Object_142D6BA00*)mesh);
                pLocal38->n10 = pLocal34->n04 * 3;
                pLocal38->n14 = 1;
                pLocal38->n18 = pLocal34->n08 * 3;
                pLocal38->n1C = 0;
                pLocal38->n20 = 0;
                if (pLocal1->n94)
                {
                    void* pLocal43 = sub_0000000142F9FD70((Object_142F9FD70*)sub_0000000142B78350());
                    sub_00000001431D91F0((Object_1431D91F0*)pLocal43, (Object_1431D7470*)pLocal38);
                }
            }
            sub_000000014305A330(&tLocal32);
        }
    }
    unsigned char nLocal44 = 1;
    sub_00000001431B1910(&tLocal4);
    return (unsigned char)nLocal44;
}
