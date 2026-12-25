// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1403E7CD0;
struct Object_1403E7CD0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};

void* sub_00000001403E7990(int, void*);   // 0x00000001403E7990
void sub_00000001403F66D0();   // 0x00000001403F66D0
void sub_0000000140FFCCC0();   // 0x0000000140FFCCC0
void sub_000000014158F930();   // 0x000000014158F930

// 0x00000001403E7CD0
void sub_00000001403E7CD0(Object_1403E7CD0* pTbl, int nArg2, int nArg3)
{
#line 360 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\EventSystem.cpp"
    D2_ASSERT(pTbl);
    for (unsigned int nLocal1 = 0; nLocal1 < nArg2; ++nLocal1)
    {
        sub_00000001403E7990(pTbl[(unsigned long long)nLocal1].n00, pTbl[(unsigned long long)nLocal1].p08);
    }
    switch (nArg3)
    {
    case 0:
        sub_000000014158F930();
        sub_0000000140FFCCC0();
        sub_00000001403F66D0();
        break;
    case 1:
        sub_0000000140FFCCC0();
        sub_00000001403F66D0();
        break;
    case 2:
        sub_00000001403F66D0();
    }
}
