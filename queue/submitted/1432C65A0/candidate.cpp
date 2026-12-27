// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdarg>

struct Object_1432C65A0;
struct Object_1432C65A0_1;
struct Object_1432C65A0_1
{
    char _unk0x00[0x400];
};
struct Object_1432C65A0
{
    char _unk0x00[0xB8];
    int nB8;                                // 0xB8
};

int sub_00000001432C71C0(void*, void*, void*);   // 0x00000001432C71C0
int sub_00000001432C7200(int);   // 0x00000001432C7200
int sub_00000001432C7210(int, int);   // 0x00000001432C7210
void bcOutputDebugString(char const*);   // 0x0000000143781D40

namespace LibAlloc { void Log(Object_1432C65A0* pArg1, int msgType, void* fmt, ...); }

// 0x00000001432C65A0
void LibAlloc::Log(Object_1432C65A0* pArg1, int msgType, void* fmt, ...)
{
    if (sub_00000001432C7200(sub_00000001432C7210(msgType, pArg1->nB8)))
        return;
    va_list arglist;
    va_start(arglist, fmt);
    Object_1432C65A0_1 msg;
    sub_00000001432C71C0(&msg, fmt, arglist);
    va_end(arglist);
    bcOutputDebugString((char const*)(&msg));
}
