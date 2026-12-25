// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// 0x0000000143704250
void* sub_0000000143704250(char* buf)
{
#line 285 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Microsoft\\Path.cpp"
    D2_ASSERT(buf != nullptr);
    char* pLocal1 = buf;
    for (;;)
    {
        int nLocal2 = *buf;
        ++buf;
        switch (nLocal2)
        {
        case 0:
            return pLocal1;
        case 47:
        case 92:
            pLocal1 = buf;
        }
    }
}
