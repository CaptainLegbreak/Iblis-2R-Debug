// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "google/protobuf/stubs/common.h"

struct Buffer;
struct Object_143BDE340_1;
struct Buffer
{
    char _unk0x00[0x28];
};

extern void* g_000000014B89B9B0;   // 0x000000014B89B9B0
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000143BDE340(Object_143BDE340_1*, int);   // 0x0000000143BDE340
void sub_0000000144EFF990();   // 0x0000000144EFF990
void* sub_0000000145698E30();   // 0x0000000145698E30
void* sub_0000000145698E50(void*, void*);   // 0x0000000145698E50

// 0x0000000144EFFB10
void sub_0000000144EFFB10()
{
    sub_0000000144EFF990();
    void* pLocal1 = sub_0000000145698E30();
    Buffer tLocal2;
    unsigned char nLocal3;
    sub_00000001403353E0(&tLocal2, (void const*)"bgs/low/pb/client/global_extensions/routing.proto", (unsigned long long)sub_0000000140335370(&nLocal3));
    Object_143BDE340_1* pLocal4 = (Object_143BDE340_1*)sub_0000000145698E50(pLocal1, &tLocal2);
    FreeBuffer(tLocal2);
#line 39 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\global_extensions\\routing.pb.cc"
    GOOGLE_LOG_IF(FATAL, !(pLocal4)) << "CHECK failed: file != NULL: ";
    g_000000014B89B9B0 = sub_0000000143BDE340(pLocal4, 0);
}
