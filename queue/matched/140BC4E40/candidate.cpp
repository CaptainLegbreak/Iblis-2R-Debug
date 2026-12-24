// Debug.cpp: runs 0x1405174A0 on the cached first-game lookup, asserting it exists.

#include "D2Assert.h"

void* sub_0000000140B9AAF0();   // 0x0000000140B9AAF0
int sub_0000000140D9B3D0(void* ptGame);   // 0x0000000140D9B3D0

// 0x0000000140BC4E40
int sub_0000000140BC4E40()
{
    void* ptGame = sub_0000000140B9AAF0();
#line 126 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\Debug.cpp"
    D2_ASSERT(ptGame);
    if (!ptGame)
    {
        return 0;
    }
    return sub_0000000140D9B3D0(ptGame);
}
