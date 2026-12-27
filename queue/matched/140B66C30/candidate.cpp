// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2HaltAssert.h"

struct Object_140B66C30;
struct Object_140B66C30_1;
struct Object_140B66C30
{
    int _unk0x00[3];
};
struct Object_140B66C30_1
{
    long long _unk0x00[2];
};

extern char g_0000000145CFB240[];   // 0x0000000145CFB240
extern char g_0000000145CFC890[];   // 0x0000000145CFC890

extern Object_140B66C30_1 g_0000000145CFB170[];   // 0x0000000145CFB170
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B66C30
int sub_0000000140B66C30(int nArg1, int nArg2, int nArg3)
{
    int nLocal1 = ((int*)((Object_140B66C30*)g_0000000145CFC890 + (nArg2 + 1)))[nArg1 + 1];
#line 178 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp"
    D2_HALT_ASSERT_TEXT(nLocal1 != -1, "nOffset != -1");
    if (nArg3 >= 4)
    {
        return ((int*)((void**)g_0000000145CFB240 + nLocal1))[nArg3 - 4];
    }
    return ((int*)(g_0000000145CFB170 + nLocal1))[nArg3];
}
