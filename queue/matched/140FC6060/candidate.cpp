// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140485AA0;
struct Object_1404863D0;
struct Object_140FC66F0;
struct Object_140FC6060;
struct Object_140FC6060_1;
struct Object_140FC6060_2;
struct Object_140FC6060_3;
struct Object_140FC6060_4;
struct Object_140FC6060
{
    unsigned long long n00;             // 0x00
};
struct Object_140FC6060_1
{
    char _unk0x00[0x10310];
    unsigned char n10310;               // 0x10310
};
struct Object_140FC6060_2
{
    unsigned short n00;                 // 0x00
    unsigned short _unk0x02;
};
struct Object_140FC6060_3
{
    char _unk0x00[0x2];
    char a02[1];
};
struct Object_140FC6060_4
{
    void* _unk0x00[3];
};

extern unsigned char g_0000000145D9F68E;   // 0x0000000145D9F68E
void* size(void*);   // 0x000000014039A0F0
void* sub_0000000140485AA0(Object_140485AA0*, long long, long long);   // 0x0000000140485AA0
void sub_00000001404863D0(Object_1404863D0*);   // 0x00000001404863D0
void* data(void*);   // 0x0000000140486430
bool sub_0000000140FC66F0(Object_140FC66F0*);   // 0x0000000140FC66F0
void sub_0000000140FE7BE0(void*, void*);   // 0x0000000140FE7BE0
void sub_0000000140FE7C50(void*, unsigned char);   // 0x0000000140FE7C50
extern "C" void* memcpy(void*, const void*, unsigned long long);

namespace NetworkProtocolLayer { void* ReceiveSystemMessage(Object_140FC6060_1* pArg1, void* pArg2, Object_140FC6060* pArg3); }
// 0x0000000140FC6060
void* NetworkProtocolLayer::ReceiveSystemMessage(Object_140FC6060_1* pArg1, void* pArg2, Object_140FC6060* pArg3)
{
    if (!sub_0000000140FC66F0((Object_140FC66F0*)pArg1))
    {
        sub_0000000140FE7C50(pArg2, g_0000000145D9F68E);
        return pArg2;
    }
    if (size(&pArg1->n10310) == (void*)pArg3->n00)
    {
        sub_00000001404863D0((Object_1404863D0*)(&pArg1->n10310));
        pArg3->n00 = 0;
        sub_0000000140FE7C50(pArg2, g_0000000145D9F68E);
        return pArg2;
    }
#line 1199 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Net\\src\\D2Net.cpp"
    D2_ASSERT_TEXT(size(&pArg1->n10310) > (void*)pArg3->n00 && (char*)size(&pArg1->n10310) - pArg3->n00 > (void*)2, "m_systemMessages.size() > offset && m_systemMessages.size() - offset > 2");
    Object_140FC6060_2 tLocal1;
    memcpy(&tLocal1, (const void*)((long long)data(&pArg1->n10310) + pArg3->n00), 2);
#line 1202 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Net\\src\\D2Net.cpp"
    D2_ASSERT_TEXT((void*)((char*)((char*)size(&pArg1->n10310) - pArg3->n00) - 2) >= (void*)(unsigned long long)(unsigned int)tLocal1.n00, "m_systemMessages.size() - offset - 2 >= size");
    long long nLocal2 = (unsigned long long)(unsigned int)tLocal1.n00;
    void* pLocal3 = &((Object_140FC6060_3*)data(&pArg1->n10310))->a02[pArg3->n00];
    Object_140FC6060_4 tLocal4;
    sub_0000000140485AA0((Object_140485AA0*)(&tLocal4), (long long)pLocal3, nLocal2);
    pArg3->n00 = (unsigned long long)(char*)((unsigned long long)(unsigned long long)(unsigned int)tLocal1.n00 + (unsigned long long)(void*)pArg3->n00 + 2);
    sub_0000000140FE7BE0(pArg2, &tLocal4);
    return pArg2;
}
