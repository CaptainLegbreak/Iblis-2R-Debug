// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_14355F330;
struct Object_143575F10;
struct Object_14357E060;
struct Object_14357E060_1;
struct Object_1435755C0;
struct Object_1435755C0_1;
struct Object_1435755C0_2;
struct Object_1435755C0_3;
struct Object_1435755C0_4;
struct Object_1435755C0_5;
struct Object_1435755C0
{
    char _unk0x00[0x10];
    Object_1435755C0_1* p10;            // 0x10
    char _unk0x18[0x28];
    E8 n40;                             // 0x40
    char _unk0x41[0xF];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x3F];
    unsigned char n90;                  // 0x90
    char _unk0x91[0xF];
    void* pA0;                          // 0xA0
    void* pA8;                          // 0xA8
};
struct Object_1435755C0_1
{
    char _unk0x00[0x450];
    unsigned char n450;                 // 0x450
    char _unk0x451[0x5AF];
    void* pA00;                         // 0xA00
};
struct Object_1435755C0_2
{
    char _unk0x00[0x24];
    unsigned int n24;                   // 0x24
    void* p28;                          // 0x28
};
struct Object_1435755C0_3
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
};
struct Object_1435755C0_4
{
    char _unk0x00[0x20];
    Object_1435755C0_3* p20;            // 0x20
};
struct Object_1435755C0_5
{
    long long _unk0x00[8];
};
struct Interface_1435755C0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*, void*);
};

bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
void* sub_00000001435392F0(void*, void*);   // 0x00000001435392F0
bool sub_0000000143539330(void*);   // 0x0000000143539330
void* sub_0000000143539370(void*);   // 0x0000000143539370
bool sub_000000014355F330(Object_14355F330*);   // 0x000000014355F330
void sub_0000000143575CC0(void*);   // 0x0000000143575CC0
void sub_0000000143575F10(Object_143575F10*, unsigned char);   // 0x0000000143575F10
int sub_000000014357D750(int);   // 0x000000014357D750
bool sub_000000014357E060(Object_14357E060_1*, Object_14357E060*);   // 0x000000014357E060
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435755C0
void sub_00000001435755C0(Object_1435755C0* pArg1, Object_1435755C0_2* pArg2, void* pArg3, unsigned int nArg4, unsigned int nArg5, void* pArg6)
{
#line 41 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_make_resident_state.cpp"
    D2_ASSERT_TEXT(pArg1->n40 == E8(), "m_stage == tactAsyncFileMakeResidentStage::Unknown");
    if (!sub_000000014355F330((Object_14355F330*)(&pArg1->p10->n450)))
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_make_resident_state.cpp", 45, "Make-resident functionality is not supported when downloading is disabled.");
        }
        sub_0000000143575F10((Object_143575F10*)pArg1, 5);
        return;
    }
    if (bcIsStrNullOrEmpty((char*)pArg2->p28) && !sub_0000000143539330(pArg3) && true)
    {
        LogWrite("tact", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_make_resident_state.cpp", 52, "Missing e-spec for make resident, assuming block encoding.");
    }
    if ((unsigned long long)nArg4 + (unsigned long long)nArg5 > (unsigned long long)pArg2->n24)
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_make_resident_state.cpp", 57, "Requested make resident span lies outside the bounds of the file.");
        }
        sub_0000000143575F10((Object_143575F10*)pArg1, 3);
        return;
    }
    if (!nArg5)
    {
        nArg5 = pArg2->n24 - nArg4;
    }
    if (nArg4 || nArg5 != pArg2->n24)
    {
        if (!sub_0000000143539330(pArg3))
        {
            if (true)
            {
                LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_make_resident_state.cpp", 70, "Cannot make span resident without an encoding header.");
            }
            sub_0000000143575F10((Object_143575F10*)pArg1, 3);
            return;
        }
        unsigned int nLocal1 = sub_000000014357D750(((Object_1435755C0_4*)sub_0000000143539370(pArg3))->p20->n18);
#line 78 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_make_resident_state.cpp"
        D2_ASSERT_TEXT(nArg4 >= nLocal1, "eSpanOffset >= hdrSize");
        void* pLocal2;
        *(int*)((char*)&pLocal2 + 0) = nArg4;
        *(int*)((char*)&pLocal2 + 4) = nArg5;
        pArg1->pA0 = pLocal2;
        if (!sub_000000014357E060((Object_14357E060_1*)((Object_1435755C0_4*)sub_0000000143539370(pArg3))->p20, (Object_14357E060*)(&pArg1->pA0)))
        {
            if (true)
            {
                LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_make_resident_state.cpp", 84, "Invalid e-span requested for residency.");
            }
            sub_0000000143575F10((Object_143575F10*)pArg1, 3);
            return;
        }
    }
    else
    {
        void* pLocal3;
        *(int*)((char*)&pLocal3 + 0) = 0;
        *(int*)((char*)&pLocal3 + 4) = pArg2->n24;
        pArg1->pA0 = pLocal3;
    }
    *(Object_1435755C0_5*)(&pArg1->n50) = *(Object_1435755C0_5*)pArg2;
    sub_00000001435392F0(&pArg1->n90, pArg3);
    pArg1->pA8 = pArg6;
    pArg1->n40 = (E8)1;
    ((Interface_1435755C0*)pArg1->p10->pA00)->vf2((void*)sub_0000000143575CC0, pArg1);
}
