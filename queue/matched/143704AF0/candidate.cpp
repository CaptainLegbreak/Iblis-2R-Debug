// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum class Byte : unsigned char {};

// 0x0000000143704AF0
void* sub_0000000143704AF0(unsigned char* buf, int nArg2)
{
#line 315 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Microsoft\\Path.cpp"
    D2_ASSERT(buf != nullptr);
    for (unsigned char* pLocal1 = nullptr; ; ++buf)
    {
        switch (Byte(*buf))
        {
        case Byte(0):
            return pLocal1 ? pLocal1 : buf;
        case Byte(47):
        case Byte(92):
            pLocal1 = nullptr;
            break;
        case Byte(46):
            pLocal1 = (unsigned char*)((long long)buf + (long long)nArg2);
        }
    }
}
