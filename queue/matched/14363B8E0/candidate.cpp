// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    casKeyTableCount = 16,
};
struct Object_14363B8E0;
struct Object_14363B8E0
{
    char _unk0x00[0x10];
};

extern int g_000000014826FEB8;   // 0x000000014826FEB8
void* sub_000000014363C400(void*, void*, void*, void*, void*);   // 0x000000014363C400
bool sub_0000000143776E00(int, unsigned char);   // 0x0000000143776E00
void PathJoin(char*, unsigned long long, char const*, char const*);   // 0x000000014378E7B0

// 0x000000014363B8E0
int sub_000000014363B8E0(void* pArg1, void* pArg2, void* pArg3, unsigned int tableIndex)
{
#line 53 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\index_tables.cpp"
    D2_ASSERT(tableIndex < casKeyTableCount);
    bool bLocal1 = sub_0000000143776E00(tableIndex, 0);
    unsigned char nLocal2 = 48;
    Object_14363B8E0 tLocal3;
    sub_000000014363C400(&tLocal3, &nLocal2, &bLocal1, (void*)"tempfile", (void*)".idx");
    PathJoin((char*)pArg1, (unsigned long long)pArg2, (char const*)pArg3, (char const*)(&tLocal3));
    return g_000000014826FEB8;
}
