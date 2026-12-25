// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142A33550;
struct Object_142A33550_1;
struct Object_142A33550_1
{
    char _unk0x00[0x728];
    unsigned char n728;                     // 0x728
    char _unk0x729[0x57];
    unsigned char n780;                     // 0x780
    char _unk0x781[0xF];
    unsigned char n790;                     // 0x790
};
struct Object_142A33550
{
    char _unk0x00[0x270];
    int n270;                               // 0x270
    unsigned char n274;                     // 0x274
};

void sub_0000000140343380(void*);   // 0x0000000140343380
void sub_000000014041A880(void*);   // 0x000000014041A880
void sub_0000000140421040(void*);   // 0x0000000140421040
void sub_000000014107AFC0(void*);   // 0x000000014107AFC0
int sub_0000000142A28C10(void*, int);   // 0x0000000142A28C10
void sub_0000000142A291C0(void*, int, int);   // 0x0000000142A291C0
void sub_0000000142A35500(void*, void*);   // 0x0000000142A35500
bool sub_0000000142A36CB0(void*);   // 0x0000000142A36CB0
void* sub_0000000142A36E50(void*);   // 0x0000000142A36E50
void sub_0000000142A36F80(void*);   // 0x0000000142A36F80

// 0x0000000142A33550
bool sub_0000000142A33550(Object_142A33550_1* pArg1, Object_142A33550** pArg2, int* pArg3)
{
    if (0)
        sub_0000000140343380(pArg2);
    if (0)
        sub_000000014041A880(pArg3);
    sub_000000014107AFC0(&pArg1->n728);
    if (sub_0000000142A36CB0(&pArg1->n780))
    {
        sub_0000000140421040(&pArg1->n728);
        return false;
    }
    Object_142A33550** pLocal1 = (Object_142A33550**)sub_0000000142A36E50(&pArg1->n780);
    sub_0000000142A36F80(&pArg1->n780);
#line 438 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsConnectionNet.cpp"
    D2_ASSERT_TEXT(*pLocal1, "event.conn");
    void* pLocal2 = &(*pLocal1)->n274;
#line 439 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsConnectionNet.cpp"
    D2_ASSERT_TEXT(sub_0000000142A28C10(pLocal2, 5) == 1, "event.conn->m_serviceState.load() == bsSocket::ServiceState::SCHEDULED");
    *pArg2 = *pLocal1;
    *pArg3 = (*pArg2)->n270;
    void* pLocal3 = &(*pArg2)->n274;
    sub_0000000142A291C0(pLocal3, 2, 5);
    (*pArg2)->n270 = 0;
    *pLocal1 = nullptr;
    void* pLocal4 = &pArg1->n790;
    sub_0000000142A35500(pLocal4, pLocal1);
    sub_0000000140421040(&pArg1->n728);
    return true;
}
