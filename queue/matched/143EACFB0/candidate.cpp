// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    CELFILE_VERSION = 6,
};
struct Object_143EACFB0;
struct Object_143EACFB0
{
    int dwVersion;                          // 0x00
    char _unk0x04[0x10];
    int n14;                                // 0x14
};

// 0x0000000143EACFB0
int sub_0000000143EACFB0(Object_143EACFB0* pArg1)
{
    Object_143EACFB0* pFile = pArg1;
#line 941 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\CelCmp.cpp"
    D2_ASSERT(pFile->dwVersion == CELFILE_VERSION);
    return pFile->n14;
}
