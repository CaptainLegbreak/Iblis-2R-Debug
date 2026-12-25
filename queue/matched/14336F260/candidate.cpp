// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_14336F260;
struct Object_1433756D0_Arg2;
struct Object_1433756D0_Arg2
{
    char _unk0x00[0x30];
};
struct Object_14336F260
{
    int sub_000000014336F260(void* pArg2);
    char _unk0x00[0x50];
    unsigned char m_recording;              // 0x50
};

int sub_00000001433756D0(void*, Object_1433756D0_Arg2);   // 0x00000001433756D0

// 0x000000014336F260
int Object_14336F260::sub_000000014336F260(void* pArg2)
{
#line 7245 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx12\\dx12_backend.cpp"
    D2_ASSERT(m_recording);
    return sub_00000001433756D0(this, *(Object_1433756D0_Arg2*)pArg2);
}
