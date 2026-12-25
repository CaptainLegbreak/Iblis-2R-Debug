// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_14353AC40;
struct Object_1435635F0_1;
struct sub_00000001435C7D50_Object;
struct Object_1435B5C90;
struct Object_1435B5C90_1;
struct Object_1435B5C90_2;
struct Object_1435B5C90_3;
struct Object_1435B5C90_4;
struct Object_1435B5C90_5;
struct Object_1435B5C90_6;
struct Object_1435B5C90_7;
struct Object_1435B5C90
{
    char _unk0x00[0x10];
    Object_1435B5C90_3* p10;            // 0x10
    char _unk0x18[0x30];
    E8 n48;                             // 0x48
    char _unk0x49[0x7];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x17];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x7];
    unsigned char n70;                  // 0x70
};
struct Object_1435B5C90_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1435B5C90_2
{
    void* _unk0x00[2];
};
struct Object_1435B5C90_3
{
    char _unk0x00[0x2C0];
    unsigned char n2C0;                 // 0x2C0
    char _unk0x2C1[0x63F];
    unsigned char n900;                 // 0x900
};
struct Object_1435B5C90_4
{
    void* _unk0x00[6];
};
struct Object_1435B5C90_5
{
    long long _unk0x00[15];
};
struct Object_1435B5C90_6
{
    int n00;                            // 0x00
};
struct Object_1435B5C90_7
{
    void* p00;                          // 0x00
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
int sub_00000001434DD230(int, int);   // 0x00000001434DD230
void* tactResultString(unsigned char);   // 0x0000000143533950
void* GetAllocator();   // 0x0000000143537290
unsigned char sub_000000014353AC40(Object_14353AC40*, void*);   // 0x000000014353AC40
int sub_0000000143547170(void*);   // 0x0000000143547170
unsigned char sub_00000001435635F0(Object_1435635F0_1*, void*, unsigned int, unsigned char, void*, unsigned char);   // 0x00000001435635F0
void* sub_00000001435653B0(void*, void*);   // 0x00000001435653B0
void* sub_0000000143566010(void*, void*);   // 0x0000000143566010
void sub_0000000143566290(void*);   // 0x0000000143566290
void* sub_0000000143574480(void*);   // 0x0000000143574480
bool sub_00000001435B6290(void*, void*);   // 0x00000001435B6290
void* sub_00000001435BD3F0(void*, void*, void*, int);   // 0x00000001435BD3F0
void sub_00000001435C1E40(void*, void*);   // 0x00000001435C1E40
void* sub_00000001435C2FC0(void*, void*);   // 0x00000001435C2FC0
void sub_00000001435C3E10(void*);   // 0x00000001435C3E10
void* sub_00000001435C4DF0(void*, unsigned int);   // 0x00000001435C4DF0
bool sub_00000001435C7CD0(void*);   // 0x00000001435C7CD0
bool sub_00000001435C7D50(sub_00000001435C7D50_Object*);   // 0x00000001435C7D50
// iblis: differs the result is used here
int sub_00000001435C8EC0(void*);   // 0x00000001435C8EC0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435B5C90
bool sub_00000001435B5C90(Object_1435B5C90* pArg1)
{
#line 336 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp"
    D2_ASSERT_TEXT(pArg1->n48 == (E8)1, "m_stage == tactAsyncBatchMakeResidentStage::FilterKeys");
#line 337 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp"
    D2_ASSERT_TEXT(sub_00000001435C7CD0(&pArg1->n70), "m_infos.IsEmpty()");
#line 338 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp"
    D2_ASSERT_TEXT(pArg1->n68 > 0, "m_eKeySize > 0");
    void* pLocal2 = sub_00000001435BD3F0(GetAllocator(), &((Object_1435B5C90_1*)(unsigned long long)(unsigned int)sub_0000000143547170(&pArg1->n50))->n00, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp", 340);
    Object_1435B5C90_2 tLocal3;
    void* pLocal4;
    sub_00000001435C1E40(&tLocal3, sub_00000001435C2FC0(&pLocal4, &pLocal2));
    sub_00000001403361E0(pLocal2, (void*)((unsigned long long)(unsigned int)sub_0000000143547170(&pArg1->n50) * 120));
    if (!sub_00000001435C7D50((sub_00000001435C7D50_Object*)(&pArg1->p10->n2C0)))
    {
        E8 nLocal5 = (E8)sub_00000001435635F0((Object_1435635F0_1*)(&pArg1->p10->n2C0), sub_0000000143574480(&pArg1->n50), sub_0000000143547170(&pArg1->n50), pArg1->n68, pLocal2, 1);
        if (nLocal5 != E8())
        {
            if (true)
            {
                LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp", 351, "Failed to fetch meta data from file manifest for e-key set. Error(%u) : %s", (unsigned char)nLocal5, tactResultString((unsigned char)nLocal5));
            }
            unsigned char nLocal6 = (unsigned char)nLocal5;
            sub_00000001435C3E10(&tLocal3);
            return *(bool*)&nLocal6;
        }
    }
    Object_1435B5C90_4 tLocal7;
    sub_0000000143566010(&tLocal7, GetAllocator());
    unsigned int nLocal8 = 0;
    for (; nLocal8 < (unsigned int)sub_0000000143547170(&pArg1->n50); ++nLocal8)
    {
        Object_1435B5C90_6* pLocal9 = (Object_1435B5C90_6*)(&((Object_1435B5C90_5*)pLocal2)[nLocal8]);
        unsigned char nLocal10 = sub_00000001434DD230(pLocal9->n00, 1) == 1 ? true : false;
        if (!nLocal10)
        {
            ((Object_1435B5C90_7*)sub_00000001435653B0(&tLocal7, sub_00000001435C4DF0(&pArg1->n50, nLocal8)))->p00 = &((Object_1435B5C90_5*)pLocal2)[nLocal8];
        }
    }
    if ((unsigned int)sub_00000001435C8EC0(&tLocal7) > 0)
    {
        E8 nLocal11 = (E8)sub_000000014353AC40((Object_14353AC40*)(&pArg1->p10->n900), &tLocal7);
        if (nLocal11 != E8())
        {
            if (true)
            {
                LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp", 374, "Failed to fetch meta data from encoding table for e-key set. Error(%u) : %s", (unsigned char)nLocal11, tactResultString((unsigned char)nLocal11));
            }
            unsigned char nLocal12 = (unsigned char)nLocal11;
            sub_0000000143566290(&tLocal7);
            sub_00000001435C3E10(&tLocal3);
            return *(bool*)&nLocal12;
        }
    }
    unsigned char nLocal13 = (unsigned char)sub_00000001435B6290(pArg1, pLocal2);
    sub_0000000143566290(&tLocal7);
    sub_00000001435C3E10(&tLocal3);
    return *(bool*)&nLocal13;
}
