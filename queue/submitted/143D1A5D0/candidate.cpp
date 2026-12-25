// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001403AE420(D2AssertSite*, const char*, ...);   // 0x00000001403AE420
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_00000001403AE420(&site, message); }() && (__debugbreak(), 0))))

struct Object_143D1A5D0;
struct Object_143D3B050;
struct Object_143D1A5D0
{
    void* sub_0000000143D1A5D0(void* pArg2);
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    unsigned char m_submitted;              // 0x20
};

void* sub_0000000143C851D0(void*);   // 0x0000000143C851D0
void* sub_0000000143C86C00(void*);   // 0x0000000143C86C00
void* sub_0000000143D3B050(Object_143D3B050*, Object_143D3B050*, void*);   // 0x0000000143D3B050
void* sub_0000000143D3BB00(void*, void*);   // 0x0000000143D3BB00
void* sub_0000000143D4C230(void*, void*, void*);   // 0x0000000143D4C230

// 0x0000000143D1A5D0
void* Object_143D1A5D0::sub_0000000143D1A5D0(void* pArg2)
{
#line 95 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.cpp"
    D2_ASSERT_MESSAGE(!m_submitted, "You cannot filter elements out of an already submitted transaction.");
    void* pLocal1;
    void* pLocal2 = *(void**)sub_0000000143D3BB00(&pLocal1, pArg2);
    void* pLocal3 = pLocal2;
    void* pLocal4 = sub_0000000143C86C00(&this->n08);
    void* pLocal5 = sub_0000000143C851D0(&this->n08);
    void* pLocal6 = sub_0000000143D3B050((Object_143D3B050*)pLocal5, (Object_143D3B050*)pLocal4, pLocal3);
    void* pLocal7 = &this->n08;
    sub_0000000143D4C230(pLocal7, pLocal6, sub_0000000143C86C00(&this->n08));
    return this;
}
