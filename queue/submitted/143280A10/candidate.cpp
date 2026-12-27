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
void OnEvent(void* pArg1, unsigned char level, void* function, void* r, int flags, void* message)
{
    Object_143280A10 buf;
    sub_00000001432806D0(&buf, (void*)(unsigned long long)(unsigned int)sub_0000000141017520(&buf), level, function, r, 1, message);
    if (bcIsDebuggerPresent() && sub_0000000143284F70(sub_0000000143285000(flags, 1)))
    {
        bcOutputDebugString((char const*)(&buf));
    }
    else
    {
        fputs((const char*)(&buf), __acrt_iob_func(1));
        fflush(__acrt_iob_func(1));
    }
    if (bcIsDebuggerPresent() && sub_0000000143284FC0(sub_0000000143285000(flags, 2)))
    {
        __debugbreak();
    }
}
}
