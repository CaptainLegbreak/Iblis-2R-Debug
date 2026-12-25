// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_14336F0B0;
struct Object_143375640_Arg2;
struct Object_143375640_Arg2
{
    char _unk0x00[0x10];
};
struct Object_14336F0B0
{
    int sub_000000014336F0B0(void* pArg2);
    char _unk0x00[0x50];
    unsigned char m_recording;              // 0x50
};

int sub_0000000143375640(void*, Object_143375640_Arg2);   // 0x0000000143375640
// iblis: differs the caller makes a copy of the object: it is passed by value

// 0x000000014336F0B0
int Object_14336F0B0::sub_000000014336F0B0(void* pArg2)
{
#line 7245 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx12\\dx12_backend.cpp"
    D2_ASSERT(m_recording);
    return sub_0000000143375640(this, *(Object_143375640_Arg2*)pArg2);
}
