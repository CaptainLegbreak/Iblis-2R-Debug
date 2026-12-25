// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000140CB94C0(D2AssertSite*, const char*, ...);   // 0x0000000140CB94C0
// BC_VERIFY with a message, used as a condition.
struct VerifySiteMessage
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
#define BC_VERIFIED_MESSAGE(expr, text, message) \
    ((expr) || ([](...) -> bool { \
        static VerifySiteMessage site = { __FILE__, __LINE__, #message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return sub_0000000140CB94C0((D2AssertSite*)&site, message); }() && (__debugbreak(), 0)))

struct Object_140CAB5A0;
struct Object_140CAB5A0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};

void* sub_0000000140CBBD90(void*, void*);   // 0x0000000140CBBD90
int DataTablesGetMonsterUniqueCount(unsigned char);   // 0x0000000140CBDAA0

// 0x0000000140CAB5A0
void sub_0000000140CAB5A0(unsigned char nArg1, Object_140CAB5A0* pArg2, void* pArg3)
{
#line 364 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    if (BC_VERIFIED_MESSAGE(pArg2->n00 >= 0 && pArg2->n00 < DataTablesGetMonsterUniqueCount(nArg1), "boost.uniqueMod >= UNIQUEMOD_NONE && boost.uniqueMod < DataTablesGetMonsterUniqueCount(ver)", "Invalid desecrated unique mod boost index."))
    {
        int* pLocal1 = (int*)sub_0000000140CBBD90(pArg3, &pArg2->n00);
        switch (pArg2->n08)
        {
        case 0:
            if (*pLocal1 == 0x7FFFFFFF || *pLocal1 == 0x80000000)
                *pLocal1 = pArg2->n04;
            else
                *pLocal1 += pArg2->n04;
            break;
        case 1:
            *pLocal1 = 0x7FFFFFFF;
            break;
        case 2:
            *pLocal1 = 0x80000000;
        }
    }
}
