// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_14353A970_1;
struct Object_14353A970_2;
struct Object_143544910;
struct Object_14354EC10_1;
struct Object_143570C90;
struct Object_1435718F0;
struct Object_1435728B0;
struct Object_1435B3240;
struct Object_1435B3280;
struct Object_1435B3310;
struct Object_1435B36A0;
struct Object_1435702F0;
struct Object_1435702F0_1;
struct Object_1435702F0_2;
struct Object_1435702F0_3;
struct Object_1435702F0_4;
struct Object_1435702F0_5;
struct Object_1435702F0_6;
struct Object_1435702F0
{
    char _unk0x00[0x10];
    Object_1435702F0_1* p10;                // 0x10
    char _unk0x18[0x28];
    E8 n40;                                 // 0x40
    char _unk0x41[0xF];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x2F];
    void* p80;                              // 0x80
    void* p88;                              // 0x88
    int n90;                                // 0x90
    char _unk0x94[0x4];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x37];
    E8 nD0;                                 // 0xD0
    char _unk0xD1[0x7];
    void* pD8;                              // 0xD8
    char _unk0xE0[0x8];
    E8 nE8;                                 // 0xE8
    unsigned char nE9;                      // 0xE9
    char _unk0xEA[0x6];
    void* pF0;                              // 0xF0
    char _unk0xF8[0x8];
    E8 n100;                                // 0x100
};
struct Object_1435702F0_1
{
    char _unk0x00[0x98];
    int n98;                                // 0x98
    char _unk0x9C[0xD4];
    unsigned int n170;                      // 0x170
    char _unk0x174[0x71C];
    unsigned char n890;                     // 0x890
    char _unk0x891[0x6F];
    unsigned char n900;                     // 0x900
};
struct Object_1435702F0_2
{
    void* _unk0x00[5];
};
struct Object_1435702F0_3
{
    void* _unk0x00[3];
};
struct Object_1435702F0_4
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_1435702F0_5
{
    int n00;                                // 0x00
    char _unk0x04[0x1C];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
};
struct Object_1435702F0_6
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};

void* tactResultString(unsigned char);   // 0x0000000143533950
void* GetAllocator();   // 0x0000000143537290
bool sub_000000014353A970(Object_14353A970_2*, Object_14353A970_1*, unsigned long long);   // 0x000000014353A970
namespace bcString {
void* Data(Object_143544910*);   // 0x0000000143544910
}
int sub_000000014354EC10(Object_14354EC10_1*, void*);   // 0x000000014354EC10
bool sub_0000000143570C90(void*, Object_143570C90*);   // 0x0000000143570C90
bool sub_00000001435718F0(Object_1435718F0*);   // 0x00000001435718F0
void* sub_00000001435728B0(Object_1435728B0*);   // 0x00000001435728B0
void sub_0000000143573360(void*, void*, int);   // 0x0000000143573360
void sub_00000001435735E0(void*);   // 0x00000001435735E0
void* sub_0000000143574440(void*);   // 0x0000000143574440
int sub_0000000143574650(void*);   // 0x0000000143574650
int sub_0000000143574690(void*);   // 0x0000000143574690
void* sub_00000001435751C0(void*);   // 0x00000001435751C0
void* sub_00000001435751E0(void*);   // 0x00000001435751E0
void sub_00000001435B3240(Object_1435B3240*);   // 0x00000001435B3240
void* sub_00000001435B3280(Object_1435B3280*, void*);   // 0x00000001435B3280
bool sub_00000001435B3310(Object_1435B3310*, void*, int);   // 0x00000001435B3310
bool sub_00000001435B3360(void*, void*, void*, void*);   // 0x00000001435B3360
// iblis: differs the types here are placeholders, and the code is the same
bool sub_00000001435B36A0(Object_1435B36A0*);   // 0x00000001435B36A0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001435702F0
unsigned char sub_00000001435702F0(Object_1435702F0* pArg1)
{
#line 298 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_build_update_state.cpp"
    D2_ASSERT_TEXT(pArg1->n40 == (E8)2, "m_stage == tactAsyncBuildUpdateStage::FinishInitialize");
#line 299 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_build_update_state.cpp"
    D2_ASSERT_TEXT(pArg1->n90 == -1, "m_currentBatch == tactBuildUpdateInitializeStage");
#line 300 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_build_update_state.cpp"
    D2_ASSERT_TEXT(pArg1->pD8, "m_downloadManifestData");
#line 301 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_build_update_state.cpp"
    D2_ASSERT_TEXT(sub_00000001435718F0((Object_1435718F0*)pArg1), "CheckDownloadsComplete()");
    if (pArg1->nD0 != E8() || pArg1->nE8 != E8() || pArg1->n100 != E8())
    {
        if (pArg1->nD0 == (E8)2 || pArg1->nE8 == (E8)2 || pArg1->n100 == (E8)2)
        {
            return 2;
        }
        else
        {
            return 1;
        }
    }
    if (pArg1->pF0)
    {
        void* pLocal1 = pArg1->pF0;
        unsigned char nLocal2 = (unsigned char)sub_000000014353A970((Object_14353A970_2*)(&pArg1->p10->n900), (Object_14353A970_1*)pLocal1, (unsigned long long)pArg1->p10->n170);
        if (!nLocal2)
        {
            if (true)
            {
                LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_build_update_state.cpp", 318, "Failed to deserialize encoding table.");
            }
            return 1;
        }
        sub_000000014354EC10((Object_14354EC10_1*)(&pArg1->p10->n890), pArg1->pF0);
        pArg1->pF0 = 0;
    }
    Object_1435702F0_2 tLocal3;
    sub_00000001435B3280((Object_1435B3280*)(&tLocal3), GetAllocator());
    E8 nLocal4 = (E8)(unsigned char)sub_00000001435B3310((Object_1435B3310*)(&tLocal3), pArg1->pD8, pArg1->p10->n98);
    if (nLocal4 != E8())
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_build_update_state.cpp", 333, "Failed to parse the download manifest. Error(%u) : %s", (unsigned char)nLocal4, tactResultString((unsigned char)nLocal4));
        }
        unsigned char nLocal5 = 8;
        sub_00000001435B3240((Object_1435B3240*)(&tLocal3));
        return (unsigned char)nLocal5;
    }
    nLocal4 = (E8)(unsigned char)sub_00000001435B3360(&tLocal3, bcString::Data((Object_143544910*)(&pArg1->n50)), (void*)sub_0000000143570C90, pArg1);
    if (nLocal4 != E8())
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_build_update_state.cpp", 342, "Failed to process tag query '%s'. Error(%u) : %s", bcString::Data((Object_143544910*)(&pArg1->n50)), (unsigned char)nLocal4, ((void*)(tactResultString((unsigned char)nLocal4))));
        }
        unsigned char nLocal7 = (unsigned char)nLocal4;
        sub_00000001435B3240((Object_1435B3240*)(&tLocal3));
        return (unsigned char)nLocal7;
    }
    pArg1->nE9 = (unsigned char)sub_00000001435B36A0((Object_1435B36A0*)(&tLocal3));
    sub_00000001435B3240((Object_1435B3240*)(&tLocal3));
    sub_000000014354EC10((Object_14354EC10_1*)(&pArg1->p10->n890), pArg1->pD8);
    pArg1->pD8 = 0;
    unsigned char nLocal8 = 1;
    if (pArg1->p80)
    {
        Object_1435702F0_3 tLocal9;
        sub_0000000143573360(&tLocal9, GetAllocator(), sub_0000000143574650(&pArg1->n98));
        void* pLocal10 = &pArg1->n98;
        Object_1435702F0_4* pLocal11 = (Object_1435702F0_4*)sub_00000001435751C0(pLocal10);
        void* pLocal12 = sub_00000001435751E0(pLocal10);
        for (; pLocal11 != pLocal12; pLocal11 = (Object_1435702F0_4*)(&pLocal11->n30))
        {
            Object_1435702F0_5* pLocal13 = (Object_1435702F0_5*)pLocal11;
            if (pLocal13->n00 == -1)
            {
                continue;
            }
            Object_1435702F0_6* pLocal14 = (Object_1435702F0_6*)sub_00000001435728B0((Object_1435728B0*)(&tLocal9));
            pLocal14->n00 = pLocal13->n00;
            pLocal14->p08 = pLocal13->p20;
            pLocal14->p10 = pLocal13->p28;
        }
        nLocal8 = (unsigned char)((bool (*)(void*, void*, void*, int))pArg1->p80)(pArg1->p88, pArg1->p10, sub_0000000143574440(&tLocal9), sub_0000000143574690(&tLocal9));
        sub_00000001435735E0(&tLocal9);
    }
    pArg1->n40 = (E8)3;
    return nLocal8 ? (unsigned char)0 : (unsigned char)2;
}
