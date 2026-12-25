// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1434AB930;
struct Object_1434AB930
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};

extern char g_00000001481F5D58[];   // 0x00000001481F5D58
void* sub_0000000140C5D640(void*);   // 0x0000000140C5D640
void* sub_0000000143422300();   // 0x0000000143422300
void* sub_00000001434253A0(void*);   // 0x00000001434253A0
void* sub_0000000143468F60(void*, void*, void*);   // 0x0000000143468F60

// 0x00000001434AB930
void* sub_00000001434AB930(Object_1434AB930* pArg1, void* pArg2)
{
    __stosb((unsigned char*)pArg1, 0, 8);
    sub_0000000140C5D640(pArg1);
    pArg1->p00 = g_00000001481F5D58;
    pArg1->p10 = nullptr;
    pArg1->p08 = sub_0000000143468F60(nullptr, sub_00000001434253A0(sub_0000000143422300()), pArg2);
    return pArg1;
}
