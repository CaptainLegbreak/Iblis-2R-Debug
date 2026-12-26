#include "D2Assert.h"
#include <xmmintrin.h>
struct Vector3_14046D2F0;
#pragma pack(push, 1)
struct Bone { char a00[0x10]; char a10[0xC]; char a1C[0x10]; char a2C[0x78]; };
struct Skeleton { char a00[0xC]; Bone* p0C; };
#pragma pack(pop)
struct Matrix_143001B40 { long long a00[8]; };
struct Pose_143001B40 { __m128 v00; __m128 v10; __m128 v20; };
struct Matrix_T { void* a00[8]; };
void* sub_0000000143005420(void*, const Pose_143001B40*);   // 0x0000000143005420
// iblis: differs the types it is used with here
__m128 sub_000000014046D2F0(Vector3_14046D2F0 const*);   // 0x000000014046D2F0
__m128 sub_0000000142CE0970(void*);   // 0x0000000142CE0970
struct Object_143001B40
{
    void* p00[2];
    Skeleton* p10;
    Matrix_143001B40 sub_0000000143001B40(int boneId);
    bool IsValidBoneId(int);   // 0x0000000143001D80
};
// 0x0000000143001B40
Matrix_143001B40 Object_143001B40::sub_0000000143001B40(int boneId)
{
#line 295 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\skeleton_instance.cpp"
    D2_ASSERT(IsValidBoneId(boneId));
    Pose_143001B40 tPose = { sub_000000014046D2F0((Vector3_14046D2F0 const*)p10->p0C[boneId].a10), sub_0000000142CE0970(p10->p0C[boneId].a1C), sub_000000014046D2F0((Vector3_14046D2F0 const*)p10->p0C[boneId].a2C) };
    Matrix_T tMatrix;
    return *(Matrix_143001B40*)sub_0000000143005420(&tMatrix, &tPose);
}
