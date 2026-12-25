// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Material;
struct Object_1430365C0;
struct Object_1430365C0_1;
struct Object_1430365C0_2;
struct Object_1430365C0_2
{
    char _unk0x00[0x140];
    unsigned char n140;                     // 0x140
    char _unk0x141[0x137];
    unsigned char n278;                     // 0x278
};
struct Object_1430365C0_1
{
    void* _unk0x00[3];
};
struct Object_1430365C0
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
    void** p28;                             // 0x28
};
struct Material
{
    void CreateStandardMaterialConstants(void*);   // 0x000000014315E720
};

int sub_0000000140B174B0(void*);   // 0x0000000140B174B0
void* sub_000000014154ACC0(void*);   // 0x000000014154ACC0
bool sub_0000000142E81590(void*, int);   // 0x0000000142E81590
void sub_0000000142F6FCF0(void*, void*);   // 0x0000000142F6FCF0
void* sub_0000000143044540(void*, void*, void*, void*, int, int);   // 0x0000000143044540
void* sub_0000000143058070(void*);   // 0x0000000143058070
void sub_000000014305A460(void*);   // 0x000000014305A460

// 0x00000001430365C0
void sub_00000001430365C0(Object_1430365C0_2* pArg1, void* pArg2, void* pArg3, Object_1430365C0* sourceGrannyMesh, int nArg5)
{
#line 3441 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\mesh.cpp"
    D2_ASSERT(sourceGrannyMesh);
    for (int nLocal1 = 0; nLocal1 < sourceGrannyMesh->n24; ++nLocal1)
    {
        Object_1430365C0_1 tLocal2;
        sub_0000000143058070(&tLocal2);
        void* pLocal3 = sourceGrannyMesh->p28[nLocal1];
        Material* material = (Material*)sub_0000000143044540(pArg2, pArg3, sourceGrannyMesh, pLocal3, sub_0000000140B174B0(sub_000000014154ACC0(pArg1)), nArg5);
#line 3453 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\mesh.cpp"
        D2_ASSERT(material);
        material->CreateStandardMaterialConstants(pLocal3);
        int nLocal4 = pArg1->n140;
        pArg1->n140 = (unsigned char)(nLocal4 | sub_0000000142E81590(material, 4));
        void* pLocal5 = &pArg1->n278;
        sub_0000000142F6FCF0(pLocal5, &material);
        sub_000000014305A460(&tLocal2);
    }
}
