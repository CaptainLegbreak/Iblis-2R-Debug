// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1413AE200;
struct Object_142DEB640;
struct Object_142FD98B0;
struct Object_142DEB640
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned int n08;                       // 0x08
    unsigned int n0C;                       // 0x0C
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
bool sub_0000000141133560(void*, int);   // 0x0000000141133560
void* sub_000000014128CD30(void*, int);   // 0x000000014128CD30
void* sub_00000001412A8020(void*, void*, void*);   // 0x00000001412A8020
void sub_00000001412C57E0(void*);   // 0x00000001412C57E0
int sub_00000001413AE200(Object_1413AE200*);   // 0x00000001413AE200
bool sub_0000000142B249F0(void*, void*);   // 0x0000000142B249F0
bool sub_0000000142E0C0D0(unsigned int*);   // 0x0000000142E0C0D0
unsigned char sub_0000000142FD98B0(Object_142FD98B0*, void*, int);   // 0x0000000142FD98B0

// 0x0000000142DEB640
void sub_0000000142DEB640(void*** pArg1, int nArg2, Object_142FD98B0** pArg3, Object_142DEB640* pArg4, Object_1413AE200* pArg5)
{
    if (sub_0000000142B249F0(&pArg4->n00, nullptr))
    {
        unsigned int nLocal1 = pArg4->n0C != 0 ? pArg4->n0C : pArg4->n08;
        void* pLocal2 = **pArg1;
        int nLocal3 = sub_00000001413AE200(pArg5);
        if (sub_0000000141133560(pLocal2, nLocal3))
        {
            void* pLocal4 = **pArg1;
            int nLocal5 = sub_00000001413AE200(pArg5);
            int* pLocal6 = (int*)sub_000000014128CD30(pLocal4, nLocal5);
            if (pLocal6 && sub_0000000142E0C0D0((unsigned int*)pLocal6))
                nLocal1 = *pLocal6 + 37;
        }
#line 1741 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_manager.cpp"
        D2_ASSERT_TEXT(nLocal1 >= 0 && nLocal1 < 166, "transformIndex >= 0 && transformIndex < s_numVariantTransforms + s_numRandomTransforms + s_numGlobalTransforms");
        Object_142FD98B0* pLocal7 = *pArg3;
        void* pLocal8;
        unsigned char nLocal9;
        sub_00000001412A8020(&pLocal8, (void*)"ColorVariantIndex", sub_0000000140335370(&nLocal9));
        sub_0000000142FD98B0(pLocal7, &pLocal8, nLocal1);
        sub_00000001412C57E0(&pLocal8);
    }
}
