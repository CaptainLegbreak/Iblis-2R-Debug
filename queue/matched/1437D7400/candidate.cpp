// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdarg>

struct Object_1437D7400;
struct Object_1437D7400
{
    char _unk0x00[0x580];
};

void sub_00000001437D8C40(void*, void*, int);   // 0x00000001437D8C40
// iblis: differs the types here are placeholders, and the code is the same
bool sub_00000001437DA240(int, void*, int, void*, void*, unsigned char, int, void*);   // 0x00000001437DA240
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001437D7400
unsigned char sub_00000001437D7400(int errorcode, void* filename, int linenumber, unsigned char recoverable, int exitcode, void* format, ...)
{
    Object_1437D7400 stormException;
    sub_00000001437D8C40(&stormException, nullptr, 1);
    va_list arglist;
    va_start(arglist, format);
    bool result = sub_00000001437DA240(errorcode, filename, linenumber, format, arglist, recoverable, exitcode, &stormException);
    va_end(arglist);
    return result;
}
