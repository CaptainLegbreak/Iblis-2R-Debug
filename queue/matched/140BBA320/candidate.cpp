// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Object_140BBA320;
struct Object_140BBA320
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
    char _unk0x107[0x2131];
    void* ap2238[1];                        // 0x2238
};

extern unsigned int g_00000001499C1FD8;   // 0x00000001499C1FD8
extern int g_00000001499C1FDC;   // 0x00000001499C1FDC
extern short g_00000001499C1FE0[];   // 0x00000001499C1FE0
extern unsigned int g_00000001499C202C;   // 0x00000001499C202C
extern int g_0000000149E9D704;   // 0x0000000149E9D704
extern int g_0000000149E9D708;   // 0x0000000149E9D708
int sub_0000000140BBA190(void*, void*, void*);   // 0x0000000140BBA190
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140BBA2C0(void*, void*, void*);   // 0x0000000140BBA2C0
void* sub_0000000140C99A20(void*);   // 0x0000000140C99A20
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140D7E2A0(void*, unsigned short);   // 0x0000000140D7E2A0

// 0x0000000140BBA320
void sub_0000000140BBA320(Object_140BBA320* pArg1, void* pArg2)
{
    g_0000000149E9D708 = 0;
    g_00000001499C1FD8 = 0xFFFFFFFF;
    g_00000001499C1FDC = 6;
    g_0000000149E9D704 = 0;
    void** pLocal1 = &pArg1->ap2238[0];
    for (int nLocal2 = 0; nLocal2 < 128; ++nLocal2)
    {
        void* pLocal3 = *pLocal1;
        while (pLocal3)
        {
            sub_0000000140BBA2C0(pArg1, pLocal3, pArg2);
            pLocal3 = sub_0000000140C99A20(pLocal3);
        }
        ++pLocal1;
    }
    if (g_0000000149E9D704 == 0 && g_00000001499C1FD8 == -1 && g_00000001499C1FDC == 6)
    {
        for (unsigned int nLocal4 = 0; nLocal4 < g_00000001499C202C; ++nLocal4)
        {
            void* pLocal5 = sub_0000000140D7E2A0(pArg1, sub_0000000140ADECE0(pArg1->n106, g_00000001499C1FE0[(unsigned long long)nLocal4]));
            if (pLocal5 && sub_0000000140BBA190(nullptr, pLocal5, pArg2))
            {
                g_00000001499C1FD8 = nLocal4;
                break;
            }
        }
    }
}
