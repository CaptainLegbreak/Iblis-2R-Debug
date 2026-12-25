// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_000000014119E6E0(D2AssertSite*, const char*, ...);   // 0x000000014119E6E0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014119E6E0(&site, message); }() && (__debugbreak(), 0))))

struct Object_1414F6A60;
struct Object_141530FD0;
struct Object_141530FD0_1;
struct Object_1417CE6F0;
struct Object_1417CE6F0_1;
struct Object_1414F6A60
{
    Object_1417CE6F0_1* p00;                // 0x00
    Object_1417CE6F0** p08;                 // 0x08
    void* p10;                              // 0x10
};
struct Object_1417CE6F0_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
};
struct Object_1417CE6F0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};

void* sub_00000001413E3F80(void*);   // 0x00000001413E3F80
void* sub_0000000141511400(void*, int);   // 0x0000000141511400
bool sub_000000014151C8F0(void*, int);   // 0x000000014151C8F0
void sub_000000014151FD90(void*, int);   // 0x000000014151FD90
unsigned char sub_0000000141530FD0(void*, int, Object_141530FD0_1*, Object_141530FD0*);   // 0x0000000141530FD0
void* sub_00000001417CE6F0(Object_1417CE6F0_1*, int, Object_1417CE6F0*);   // 0x00000001417CE6F0

// 0x00000001414F6A60
void sub_00000001414F6A60(Object_1414F6A60* pArg1, int nArg2, Object_141530FD0_1* pArg3)
{
    Object_1417CE6F0_1* pLocal1 = pArg1->p00;
    Object_1417CE6F0* pLocal2 = (Object_1417CE6F0*)sub_00000001417CE6F0(pLocal1, nArg2, *pArg1->p08);
    if ((void*)pLocal2 != (void*)sub_00000001413E3F80(&pArg1->p00->n10))
    {
        *pArg1->p08 = pLocal2;
        int nLocal3 = pLocal2->n04;
        void* pLocal4 = pArg1->p00->p08;
#line 118 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Entity\\include\\D2Entity\\merge_context.h"
        D2_ASSERT_TEXT_MESSAGE(!sub_000000014151C8F0(pLocal4, nLocal3), "!m_dst->has<U>(dstEntity)", "Trying to add more than one instance of the same component.");
        unsigned char nLocal5 = 0;
        void* pLocal6 = pArg1->p00->p08;
        Object_141530FD0* pLocal7 = (Object_141530FD0*)sub_0000000141511400(pLocal6, nLocal3);
        void* pLocal8 = pArg1->p10;
        nLocal5 = sub_0000000141530FD0(pLocal8, nLocal3, pArg3, pLocal7);
        if (!nLocal5)
        {
            void* pLocal9 = pArg1->p00->p08;
            sub_000000014151FD90(pLocal9, nLocal3);
        }
    }
}
