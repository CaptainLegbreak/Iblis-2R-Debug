// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1437073E0;
struct Object_1437073E0
{
    void* _unk0x00[2];
};

extern char g_000000014B085F70[];   // 0x000000014B085F70
void OsGetProcessorFeaturesEx(void*);   // 0x00000001437055F0
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001437073E0
int sub_00000001437073E0(void* pArg1)
{
    Object_1437073E0 tLocal1;
    OsGetProcessorFeaturesEx(&tLocal1);
    memcpy(pArg1, (const void*)g_000000014B085F70, 28);
    return 1;
}
