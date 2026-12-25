// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1403E7DB0;
struct Object_1403E7DB0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};

void sub_00000001403E7B90(int, void*);   // 0x00000001403E7B90

// 0x00000001403E7DB0
void sub_00000001403E7DB0(Object_1403E7DB0* pTbl, int nArg2)
{
#line 392 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\EventSystem.cpp"
    D2_ASSERT(pTbl);
    for (unsigned int nLocal1 = 0; nLocal1 < nArg2; ++nLocal1)
    {
        sub_00000001403E7B90(pTbl[(unsigned long long)nLocal1].n00, pTbl[(unsigned long long)nLocal1].p08);
    }
}
