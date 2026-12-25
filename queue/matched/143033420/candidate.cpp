// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143033420;
struct Object_143033420
{
    char _unk0x00[0x8];
    void** PrimaryVertexData;               // 0x08
};

bool sub_0000000143033220(void*, void*);   // 0x0000000143033220

// 0x0000000143033420
bool sub_0000000143033420(Object_143033420* grannyMesh)
{
#line 272 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\include\\D2Render\\granny_data.h"
    D2_ASSERT(grannyMesh);
#line 273 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\include\\D2Render\\granny_data.h"
    D2_ASSERT(grannyMesh->PrimaryVertexData);
    void* vertexType = *grannyMesh->PrimaryVertexData;
#line 276 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\include\\D2Render\\granny_data.h"
    D2_ASSERT(vertexType);
    bool bLocal1 = sub_0000000143033220(vertexType, (void*)"BoneWeights");
    bool bLocal2 = sub_0000000143033220(vertexType, (void*)"BoneIndices");
    return bLocal1 && bLocal2;
}
