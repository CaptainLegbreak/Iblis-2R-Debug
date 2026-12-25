// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
bool sub_00000001409D5A90(void*, void*);   // 0x00000001409D5A90
void sub_00000001409FEB50(void*, void*, void*);   // 0x00000001409FEB50
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001409FEC00(void*, void*, void*);   // 0x00000001409FEC00
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140BEF0B0(void*, int, unsigned int, int);   // 0x0000000140BEF0B0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140C6CE00
void sub_0000000140C6CE00(void* hUnit, int nArg2, void* hSkillCurr)
{
#line 812 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT(hUnit);
#line 813 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT(hSkillCurr);
    if (!hUnit || !hSkillCurr)
        return;
    int nLocal1;
    int nLocal2;
    if (nArg2 != 0)
        sub_00000001409FEC00(hUnit, &nLocal1, &nLocal2);
    else
        sub_00000001409FEB50(hUnit, &nLocal1, &nLocal2);
    void* pLocal3 = sub_00000001409D4A50(hUnit, nLocal1, nLocal2);
    if (pLocal3 && pLocal3 != hSkillCurr && sub_00000001409D5A90(hUnit, pLocal3))
        sub_0000000140BEF0B0(hUnit, nArg2, nLocal1, nLocal2);
}
