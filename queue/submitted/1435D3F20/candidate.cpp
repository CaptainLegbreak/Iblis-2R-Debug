// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_143582CD0;
struct Object_143582CD0_2;
struct Object_143582CD0_3;
struct Object_143582CD0_4;
struct Object_1435CBBF0_3;
struct Object_1435CBBF0_5;
struct Object_1435D31A0;
struct Object_1435D3AA0;
struct Object_1435D3D00;
struct Object_1435D3F20;
struct Object_1435D3F20_1;
struct Object_1435D3F20_2;
struct Object_1435D3F20_3;
struct Object_1435D3F20_4;
struct Object_1435D3F20
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    unsigned int n38;                   // 0x38
    char _unk0x3C[0x14];
    unsigned int n50;                   // 0x50
};
struct Object_1435D3F20_1
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    unsigned int n0C;                   // 0x0C
};
struct Object_1435D3F20_2
{
    char _unk0x00[8];
};
struct Object_1435D3F20_3
{
    char _unk0x00[8];
};
struct Object_1435D3F20_4
{
    int n00;                            // 0x00
};

struct Object_1435D3970
{
    bool sub_00000001435D3970(void*, void*, void*, int, unsigned int*);   // 0x00000001435D3970
    void* _unk0x00[1];
};
int sub_0000000143582860(long long, long long);   // 0x0000000143582860
unsigned char sub_0000000143582CD0(unsigned long long, void*, Object_143582CD0*, Object_143582CD0_2*, Object_143582CD0_3*, void*, Object_143582CD0_4*);   // 0x0000000143582CD0
int sub_00000001435CBA60(int);   // 0x00000001435CBA60
unsigned char sub_00000001435CBBF0(void*, unsigned int, unsigned int, Object_1435CBBF0_3*, Object_1435CBBF0_5*, int, int, void*, void*);   // 0x00000001435CBBF0
// iblis: differs the caller passes 4 bytes
unsigned char sub_00000001435D31A0(Object_1435D31A0*, int);   // 0x00000001435D31A0
bool sub_00000001435D3AA0(Object_1435D3AA0*, long long, long long, void*, unsigned int, void*);   // 0x00000001435D3AA0
bool sub_00000001435D3D00(Object_1435D3D00*, long long, long long, void*, int, void*);   // 0x00000001435D3D00
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435D3F20
unsigned char sub_00000001435D3F20(Object_1435D3F20* pArg1, int nArg2, unsigned long long nArg3, void* pArg4, void* pArg5, int nArg6, Object_1435D3F20_4* pArg7)
{
#line 523 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\file_encoder.cpp"
    D2_ASSERT_TEXT(pArg1->n38 >= pArg1->n50, "m_outBufferSize >= m_currentOutputOffset");
    int nLocal1 = 0;
    void* pLocal2 = 0;
    Object_1435D3F20_1 tLocal3;
    tLocal3.p00 = 0;
    Object_1435D3F20_3 tLocal6;
    Object_1435D3F20_2 tLocal5;
    E8 nLocal4 = (E8)sub_0000000143582CD0(nArg3, pArg4, (Object_143582CD0*)(&tLocal5), (Object_143582CD0_2*)(&tLocal6), (Object_143582CD0_3*)(&nLocal1), &pLocal2, (Object_143582CD0_4*)(&tLocal3));
    if (nLocal4 != E8())
    {
        return (unsigned char)nLocal4;
    }
    unsigned int nLocal7 = pArg1->n50;
    int nLocal8 = sub_00000001435CBA60(nLocal1);
    if (pArg1->n50 + nLocal8 > pArg1->n38)
    {
        sub_00000001435D31A0((Object_1435D31A0*)pArg1, nLocal8);
    }
    pArg1->n50 += nLocal8;
    void* pLocal9 = (void*)((char*)tLocal3.p00 - (char*)pLocal2);
    tLocal3.n08 = sub_0000000143582860((long long)pLocal2, (long long)tLocal3.p00);
    E8 nLocal10 = (E8)0;
    unsigned int nLocal11 = 0;
    switch (tLocal3.n08)
    {
    case 1:
    {
        nLocal10 = (E8)(unsigned char)((Object_1435D3970*)pArg1)->sub_00000001435D3970(pLocal2, tLocal3.p00, pArg5, nArg6, &nLocal11);
        break;
    }
    case 2:
    {
        nLocal10 = (E8)(unsigned char)sub_00000001435D3AA0((Object_1435D3AA0*)pArg1, (long long)pLocal2, (long long)tLocal3.p00, pArg5, nArg6, &nLocal11);
        break;
    }
    case 3:
    {
        nLocal10 = (E8)(unsigned char)sub_00000001435D3D00((Object_1435D3D00*)pArg1, (long long)pLocal2, (long long)tLocal3.p00, pArg5, nArg6, &nLocal11);
        break;
    }
    default:
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\file_encoder.cpp", 582, "Invalid encoding specifier: invalid encryption sub-encoding in '%.*s'", *(int*)((char*)&pLocal9 + 0), pLocal2);
        }
        return 3;
    }
    if (nLocal10 != E8())
    {
        return (unsigned char)nLocal10;
    }
    void* pLocal12 = (char*)pArg1->p30 + nLocal7;
    tLocal3.n0C = pArg1->n38 - nLocal7;
    E8 nLocal13 = (E8)sub_00000001435CBBF0(pLocal12, tLocal3.n0C, nLocal11, (Object_1435CBBF0_3*)(&tLocal5), (Object_1435CBBF0_5*)(&tLocal6), nLocal1, nArg2, pArg1->p20, pArg1->p28);
    if (nLocal13 != E8())
    {
        return (unsigned char)nLocal13;
    }
    pArg1->n50 = nLocal7;
    pArg7->n00 = nLocal11 + nLocal8;
    return 0;
}
