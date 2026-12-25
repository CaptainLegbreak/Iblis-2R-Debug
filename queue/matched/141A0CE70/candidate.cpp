// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

typedef int (*Fn_141A0CE70)(void*, int, int);
struct Object_141A0CE70;
struct Object_141A0EE30_1;
struct Object_141A0CE70
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x4F];
    Fn_141A0CE70 p98;                       // 0x98
    int nA0;                                // 0xA0
    char _unk0xA4[0x14];
    unsigned char nB8;                      // 0xB8
};

int sub_0000000140340BA0(void*);   // 0x0000000140340BA0
void sub_0000000141A0EE30(Object_141A0EE30_1*, void*, unsigned short);   // 0x0000000141A0EE30
void sub_00000001437AC9B0(void*);   // 0x00000001437AC9B0

// 0x0000000141A0CE70
int sub_0000000141A0CE70(Object_141A0CE70* pArg1, unsigned short* pArg2, int nArg3)
{
    unsigned short* pLocal1 = pArg2;
    int nLocal2 = 0;
    int nLocal3;
    while (nLocal2 == 0)
    {
        nLocal3 = nArg3 - sub_0000000140340BA0((void*)((long long)pLocal1 - (long long)pArg2));
        int nLocal4 = *pLocal1;
        int nLocal5 = 2;
        if (nLocal3 >= nLocal5 && nLocal3 >= nLocal4)
        {
#line 381 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\D2QSSocket.cpp"
            D2_ASSERT_TEXT(nLocal4 < 0x4064, "nPacketSize < (MAX_SAVEFILE_LEN + 100)");
            long long nLocal6 = (long long)pLocal1 + (long long)nLocal5;
            unsigned short nLocal7 = (unsigned short)(nLocal4 - nLocal5);
            if (pArg1->p98)
            {
                if ((0 ? pArg1->p98(pLocal1, nLocal4, pArg1->nA0) : pArg1->p98((void*)nLocal6, nLocal7, pArg1->nA0)) == 0)
                {
                    if (0)
                        sub_0000000141A0EE30((Object_141A0EE30_1*)(&pArg1->nB8), pLocal1, (unsigned short)nLocal4);
                    else
                        sub_0000000141A0EE30((Object_141A0EE30_1*)(&pArg1->nB8), (void*)nLocal6, nLocal7);
                    sub_00000001437AC9B0(&pArg1->n48);
                }
            }
            else
            {
                sub_0000000141A0EE30((Object_141A0EE30_1*)(&pArg1->nB8), (void*)nLocal6, nLocal7);
                sub_00000001437AC9B0(&pArg1->n48);
            }
            pLocal1 = (unsigned short*)((long long)pLocal1 + (long long)nLocal4);
        }
        else
            break;
    }
    nLocal3 = nArg3 - sub_0000000140340BA0((void*)((long long)pLocal1 - (long long)pArg2));
    memcpy(pArg2, (const void*)pLocal1, nLocal3);
    return nLocal3;
}
