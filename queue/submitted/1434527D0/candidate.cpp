// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1434527D0;
struct Object_1434527D0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_00000001433D9820(void*, int);   // 0x00000001433D9820
void sub_00000001433D98A0(void*, int);   // 0x00000001433D98A0
char sub_00000001434522B0(int);   // 0x00000001434522B0
void sub_000000014533DCE0(void*, void*, int);   // 0x000000014533DCE0

// 0x00000001434527D0
void* sub_00000001434527D0(Object_1434527D0* pArg1, void* pArg2, int nArg3, int* pArg4)
{
    if (sub_00000001434522B0(*pArg4) && pArg2)
    {
        if (nArg3 < 0)
            nArg3 = strlen((const char*)pArg2);
        void* pLocal1 = &pArg1->n08;
        short* pLocal2 = (short*)sub_00000001433D9820(pLocal1, nArg3 + 1);
        if (pLocal2)
        {
            sub_000000014533DCE0(pArg2, pLocal2, nArg3);
            pLocal2[nArg3] = 0;
            void* pLocal3 = &pArg1->n08;
            sub_00000001433D98A0(pLocal3, nArg3);
            return &pArg1->n08;
        }
        else
            *pArg4 = 7;
    }
    return nullptr;
}
