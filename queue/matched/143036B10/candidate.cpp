// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143036B10;
struct Object_143036B10
{
    char _unk0x00[0x8];
    void** PrimaryVertexData;               // 0x08
};

bool sub_0000000143033220(void*, void*);   // 0x0000000143033220

// 0x0000000143036B10
bool sub_0000000143036B10(Object_143036B10* grannyMesh)
{
#line 262 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\mesh.cpp"
    D2_ASSERT(grannyMesh);
#line 263 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\mesh.cpp"
    D2_ASSERT(grannyMesh->PrimaryVertexData);
    void* vertexType = *grannyMesh->PrimaryVertexData;
#line 266 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\mesh.cpp"
    D2_ASSERT(vertexType);
    bool bLocal1 = sub_0000000143033220(vertexType, (void*)"DiffuseColor0");
    return bLocal1;
}
