// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1430332A0;
struct Object_1430332A0_1;
#pragma pack(push, 1)
struct Object_1430332A0_1
{
    int n00;                                // 0x00
    void* p04;                              // 0x04
    char _unk0x0C[0x8];
    bool b14;                               // 0x14
    char _unk0x15[0x17];
};
#pragma pack(pop)
struct Object_1430332A0
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
    char _unk0x34[0x8];
    unsigned char n3C;                      // 0x3C
};

bool sub_00000001430333C0(void*, void*, unsigned char);   // 0x00000001430333C0
int bcStrCmp(void*, void*);   // 0x00000001437763E0
void* sub_00000001441ED5C0(void*);   // 0x00000001441ED5C0

// 0x00000001430332A0
bool sub_00000001430332A0(Object_1430332A0* grannyMesh)
{
#line 240 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\include\\D2Render\\granny_data.h"
    D2_ASSERT(grannyMesh);
    bool bLocal1 = false;
    unsigned char nLocal2 = 0;
    Object_1430332A0_1* vertexType = (Object_1430332A0_1*)sub_00000001441ED5C0(grannyMesh);
#line 246 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\include\\D2Render\\granny_data.h"
    D2_ASSERT(vertexType);
    while (vertexType && vertexType->n00 != 0)
    {
        if (!bcStrCmp(vertexType->p04, (void*)"BoneWeights"))
        {
            nLocal2 = 1;
            bLocal1 = vertexType->b14;
            break;
        }
        ++vertexType;
    }
    bool bLocal3 = sub_00000001430333C0(&grannyMesh->n3C, (void*)"needsSingleJointSkinning", 0);
    if (!nLocal2 && grannyMesh->n30 == 1 && bLocal3)
        bLocal1 = true;
    return bLocal1;
}
