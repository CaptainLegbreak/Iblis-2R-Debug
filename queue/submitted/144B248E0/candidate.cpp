// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Buffer;
struct Object_1403C48E0_1;
struct Object_144A4F480;
struct Object_144B246B0;
struct Object_144B256F0;
struct Object_144B248E0;
struct Object_144B248E0_1;
struct Object_144B248E0_2;
struct Object_144B248E0_3;
struct Object_144B248E0_4;
struct Object_144B248E0_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_144B248E0
{
    Object_144B248E0_4 a00[50];
};
struct Object_144B248E0_1
{
    long long _unk0x00[6];
};
struct Object_144B248E0_2
{
    void* _unk0x00[18];
};
struct Object_144B248E0_3
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};

struct Stream_144B251B0
{
    Stream_144B251B0(void*, int, int);   // 0x0000000144B251B0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001403C48E0(Object_1403C48E0_1*, void*, void*);   // 0x00000001403C48E0
int sub_0000000140875C20();   // 0x0000000140875C20
void* sub_0000000144A4F480(Object_144A4F480*, unsigned long long, void*);   // 0x0000000144A4F480
void sub_0000000144AFAB40(void*);   // 0x0000000144AFAB40
void* sub_0000000144B0BEA0(void*, unsigned char);   // 0x0000000144B0BEA0
int sub_0000000144B246B0(Object_144B246B0*, void*, long long, int, int, void*, long long);   // 0x0000000144B246B0
void* sub_0000000144B25350(void*, void*);   // 0x0000000144B25350
bool sub_0000000144B256F0(Object_144B256F0*);   // 0x0000000144B256F0
int sub_0000000144B25730();   // 0x0000000144B25730

// 0x0000000144B248E0
int sub_0000000144B248E0(void* pArg1, void* pArg2, long long nArg3, void* pArg4, void* pArg5, long long nArg6, int nArg7)
{
    unsigned char nLocal2 = 36;
#line 140 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\common\\regex\\pcre\\regex_pcre.cpp"
    D2_ASSERT_TEXT(nArg6 >= (long long)sub_0000000144B25730(), "startoffset >= (blz::numeric_limits<s32>::min)()");
#line 141 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\common\\regex\\pcre\\regex_pcre.cpp"
    D2_ASSERT_TEXT(nArg6 <= (long long)sub_0000000140875C20(), "startoffset <= (blz::numeric_limits<s32>::max)()");
    Object_144B248E0 tLocal3;
    int nLocal1 = sub_0000000144B246B0((Object_144B246B0*)pArg1, pArg2, nArg3, *(int*)&nArg6, nArg7, &tLocal3, 49);
    if (nLocal1 > 0)
    {
        unsigned char nLocal5;
        Object_144B248E0_1 tLocal4;
        String_143E5C680(&tLocal4, pArg4, (unsigned long long)Allocator_143E5C680(&nLocal5));
        Object_144B248E0_2 tLocal6;
        ((Stream_144B251B0*)(&tLocal6))->Stream_144B251B0::Stream_144B251B0(&tLocal4, 8, 1);
        FreeBuffer(*(Buffer*)(&tLocal4));
        for (;;)
        {
            char nLocal7;
            sub_0000000144A4F480((Object_144A4F480*)(&tLocal6), (unsigned long long)(&nLocal7), (void*)1);
            if (sub_0000000144B256F0((Object_144B256F0*)((char*)&tLocal6 + 0 + (long long)((Object_144B248E0_3*)*(long long*)((char*)&tLocal6 + 0))->n04 * 1)))
            {
                break;
            }
            if (nLocal7 == 36)
            {
                int nLocal8;
                sub_0000000144B25350(&tLocal6, &nLocal8);
                if (nLocal8 < nLocal1)
                {
                    sub_00000001403C48E0((Object_1403C48E0_1*)pArg5, &((char*)pArg2)[tLocal3.a00[nLocal8].n00], (void*)(long long)(tLocal3.a00[nLocal8].n04 - tLocal3.a00[nLocal8].n00));
                }
            }
            else
            {
                sub_0000000144B0BEA0(pArg5, (unsigned char)nLocal7);
            }
        }
        sub_0000000144AFAB40(&tLocal6);
    }
    return nLocal1;
}
