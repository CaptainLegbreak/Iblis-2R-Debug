// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdarg>

struct Object_1437D67D0;
struct Object_1437D67D0
{
    void* _unk0x00[176];
};

void sub_00000001437D8C40(void*, void*, int);   // 0x00000001437D8C40
// iblis: differs the types here are placeholders, and the code is the same
void SErrDisplayAppFatalCustomV(int, void*, int, void*, void*, void*);   // 0x00000001437DA350

// 0x00000001437D67D0
void SErrDisplayAppFatal(void* fileName, int lineNumber, void* format, ...)
{
    Object_1437D67D0 stormException;
    sub_00000001437D8C40(&stormException, nullptr, 1);
    va_list arglist;
    va_start(arglist, format);
    SErrDisplayAppFatalCustomV(0x85100086, fileName, lineNumber, format, arglist, &stormException);
}
