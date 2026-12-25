// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143036760;
struct Object_143036760_1;
struct Object_143036760_2;
struct Object_143043330;
struct Object_143036760_2
{
    char _unk0x00[0x90];
};
struct Object_143036760_1
{
    char _unk0x00[0x278];
    unsigned char n278;                     // 0x278
    char _unk0x279[0x17];
    unsigned char n290;                     // 0x290
};
struct Object_143036760
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
    Object_143043330** p28;                 // 0x28
};

void* sub_0000000140366B60(void*, void*);   // 0x0000000140366B60
void* sub_0000000142EAE300(void*);   // 0x0000000142EAE300
void* sub_0000000143043330(Object_143043330*, void*, void*);   // 0x0000000143043330
void sub_0000000143067B30(void*, void*);   // 0x0000000143067B30
void sub_00000001430681B0(void*, void*);   // 0x00000001430681B0

// 0x0000000143036760
void sub_0000000143036760(Object_143036760_1* pArg1, Object_143036760* sourceGrannyMesh)
{
#line 3465 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\mesh.cpp"
    D2_ASSERT(sourceGrannyMesh);
    void* pLocal1 = &pArg1->n290;
    sub_00000001430681B0(pLocal1, sub_0000000142EAE300(&pArg1->n278));
    for (int nLocal2 = 0; nLocal2 < sourceGrannyMesh->n24; ++nLocal2)
    {
        Object_143043330* pLocal3 = sourceGrannyMesh->p28[nLocal2];
        void* pLocal4 = sub_0000000143043330(pLocal3, (void*)"technique", (void*)"material");
        void* pLocal5 = &pArg1->n290;
        Object_143036760_2 tLocal6;
        sub_0000000143067B30(pLocal5, sub_0000000140366B60(&tLocal6, pLocal4));
    }
}
