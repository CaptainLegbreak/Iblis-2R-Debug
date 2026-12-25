// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_143280A10;
struct Object_143280A10
{
    long long _unk0x00[128];
};

int sub_0000000141017520(void*);   // 0x0000000141017520
void sub_00000001432806D0(void*, void*, unsigned char, void*, void*, int, void*);   // 0x00000001432806D0
bool sub_0000000143284F70(int);   // 0x0000000143284F70
int sub_0000000143284FC0(int);   // 0x0000000143284FC0
int sub_0000000143285000(int, int);   // 0x0000000143285000
void bcOutputDebugString(char const*);   // 0x0000000143781D40
bool bcIsDebuggerPresent();   // 0x0000000143781E10
extern "C" int fflush(void*);
extern "C" void* __acrt_iob_func(unsigned int);
extern "C" int fputs(const char*, void*);

namespace pmDefaultLogHandler {
// 0x0000000143280A10
void OnEvent(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, int nArg5, void* pArg6)
{
    Object_143280A10 tLocal1;
    sub_00000001432806D0(&tLocal1, (void*)(unsigned long long)(unsigned int)sub_0000000141017520(&tLocal1), nArg2, pArg3, pArg4, 1, pArg6);
    if (bcIsDebuggerPresent() && sub_0000000143284F70(sub_0000000143285000(nArg5, 1)))
    {
        bcOutputDebugString((char const*)(&tLocal1));
    }
    else
    {
        fputs((const char*)(&tLocal1), __acrt_iob_func(1));
        fflush(__acrt_iob_func(1));
    }
    if (bcIsDebuggerPresent() && sub_0000000143284FC0(sub_0000000143285000(nArg5, 2)))
    {
        __debugbreak();
    }
}
}
