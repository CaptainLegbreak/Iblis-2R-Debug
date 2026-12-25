// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140C871D0;
struct Object_140C871D0_1;
struct Object_140C871D0_1
{
    void* _unk0x00[2];
};
struct Object_140C871D0
{
    char _unk0x00[0x980];
    unsigned char n980;                     // 0x980
};

void sub_00000001403990B0(void*, void*);   // 0x00000001403990B0
void sub_00000001404863D0(void*);   // 0x00000001404863D0
void* sub_0000000140502C40(void*, void*);   // 0x0000000140502C40
void* sub_0000000140C8ACF0(void*, void*, void*, void*);   // 0x0000000140C8ACF0

// 0x0000000140C871D0
void* sub_0000000140C871D0(Object_140C871D0* hClient, long long nArg2, unsigned char nArg3)
{
#line 2920 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(hClient);
    Object_140C871D0* pLocal1 = hClient;
    sub_00000001404863D0(&pLocal1->n980);
    void* pLocal2 = &pLocal1->n980;
    sub_00000001403990B0(pLocal2, (void*)(unsigned long long)(unsigned int)nArg3);
    Object_140C871D0_1 tLocal3;
    void* pLocal4;
    return sub_0000000140C8ACF0(&tLocal3, (void*)nArg2, (void*)(nArg2 + (unsigned long long)(unsigned int)nArg3), *(void**)sub_0000000140502C40(&pLocal4, &pLocal1->n980));
}
