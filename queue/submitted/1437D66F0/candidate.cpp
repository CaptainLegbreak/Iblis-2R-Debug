// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437D66F0;
struct Object_1437D66F0
{
    char _unk0x00[0x580];
};

void sub_00000001437D78E0(int, void*, int, int, void*, unsigned char, int, void*);   // 0x00000001437D78E0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001437D8C40(void*, void*, int);   // 0x00000001437D8C40
// iblis: differs the types here are placeholders, and the code is the same
namespace StormExceptionContext {
void SetAssertInfo(void*, void*, void*, int);   // 0x00000001437D8E20
// iblis: differs the types here are placeholders, and the code is the same
}
void* sub_00000001437DC470(void*);   // 0x00000001437DC470

// 0x00000001437D66F0
void SErrDisplayError(int errorcode, void* filename, int linenumber, void* description, unsigned char recoverable, int exitcode, int numFramesToSkip)
{
    Object_1437D66F0 stormException;
    sub_00000001437D8C40(&stormException, nullptr, numFramesToSkip + 1);
    StormExceptionContext::SetAssertInfo(&stormException, description, filename, linenumber);
    sub_00000001437D78E0(errorcode, filename, linenumber, numFramesToSkip + 1, description, recoverable, exitcode, sub_00000001437DC470(&stormException));
}
