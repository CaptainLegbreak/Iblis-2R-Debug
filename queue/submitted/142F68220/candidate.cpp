// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_142F68220;
struct Object_142F68220
{
    char _unk0x00[0x2D8];
    unsigned char n2D8;                     // 0x2D8
};

void* sub_0000000142F6C8B0(void*, void*);   // 0x0000000142F6C8B0
int sub_00000001441ECD10(void*);   // 0x00000001441ECD10

// 0x0000000142F68220
int sub_0000000142F68220(Object_142F68220* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n2D8;
    void* grannyMeshBinding = *(void**)sub_0000000142F6C8B0(pLocal1, (void*)(unsigned long long)(unsigned int)nArg2);
#line 481 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\model_instance.cpp"
    D2_ASSERT(grannyMeshBinding);
    int nLocal2 = sub_00000001441ECD10(grannyMeshBinding);
    return nLocal2;
}
