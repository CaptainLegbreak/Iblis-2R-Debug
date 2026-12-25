// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2GameStrc;
struct UNIT;

void sub_0000000140C98E50(int, int, int, int, D2GameStrc*, UNIT*, unsigned short, int, int, void*);   // 0x0000000140C98E50
int sub_0000000140EA1DD0(D2GameStrc*);   // 0x0000000140EA1DD0

// 0x0000000140D93960
void sub_0000000140D93960(D2GameStrc* pArg1, UNIT* hRoom, int nArg3, int nArg4, int nArg5)
{
    int nLocal1 = sub_0000000140EA1DD0(pArg1);
#line 378 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
    D2_ASSERT(hRoom);
    sub_0000000140C98E50(2, nLocal1, nArg4, nArg5, pArg1, hRoom, 1, 0, 0, nullptr);
}
