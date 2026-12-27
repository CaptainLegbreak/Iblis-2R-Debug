// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "malloc.h"

struct Object_14101D360;
struct Object_143300A20_1;
struct Object_1433068F0;
struct Object_143306CC0;
struct Object_143321C30;
struct Object_14332C9E0;
struct Object_14332E790;
struct Object_143341800_1;
struct Object_14334D610;
struct Object_1432F3A40;
struct Object_1432F3A40_1;
struct Object_1432F3A40_2;
struct Object_1432F3A40_3;
struct Object_1432F3A40_4;
struct Object_1432F3A40_5;
struct Object_1432F3A40_6;
struct Object_1432F3A40_7;
struct Object_1432F3A40_8;
namespace pm_dx11 { struct VertexBufferFormat; }
struct pmVertexBufferFormatDesc;
struct Object_1432F3A40_11;
struct Object_1432F3A40_12;
struct Object_1432F3A40_13;
struct Object_1432F3A40
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_1432F3A40_1
{
    void* _unk0x00[3];
};
struct Object_1432F3A40_2
{
    char _unk0x00[0x8];
    unsigned int n08;                       // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
};
struct Object_1432F3A40_3
{
    long long _unk0x00[4];
};
struct Object_1432F3A40_4
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_1432F3A40_5
{
    long long _unk0x00[1];
};
struct Object_1432F3A40_6
{
    void* p00;                              // 0x00
};
struct Object_1432F3A40_7
{
    void* _unk0x00[3];
};
struct Object_1432F3A40_8
{
    long long _unk0x00[2];
};
namespace pm_dx11 {
struct VertexBufferFormat
{
    char _unk0x00[0x10];
    pmVertexBufferFormatDesc* desc;         // 0x10
};
}
struct pmVertexBufferFormatDesc
{
    char _unk0x00[0x10];
    void* attributes;                       // 0x10
};
struct Object_1432F3A40_11
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_1432F3A40_12
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x8];
};
struct Object_1432F3A40_13
{
    void* p00;                              // 0x00
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* sub_00000001433009B0(void*, void*, void*);   // 0x00000001433009B0
void* sub_0000000143300A20(Object_14334D610*, void*, Object_143300A20_1*, long long);   // 0x0000000143300A20
void* sub_0000000143303970(void*, void*);   // 0x0000000143303970
void* sub_00000001433068F0(void*, Object_1433068F0*);   // 0x00000001433068F0
void sub_00000001433069B0(void*, void*);   // 0x00000001433069B0
void* sub_0000000143306CC0(void*, Object_143306CC0*, void*);   // 0x0000000143306CC0
void sub_000000014331B2E0(void*, void*);   // 0x000000014331B2E0
void* sub_000000014331D1C0(void*, void*, void*);   // 0x000000014331D1C0
void* sub_0000000143321C30(Object_143321C30*, void*);   // 0x0000000143321C30
void sub_0000000143322150(void*);   // 0x0000000143322150
namespace pmAggregateAllocator {
void* CopyString(Object_14332C9E0*, long long, void*);   // 0x000000014332C9E0
}
void sub_000000014332CEA0(void*);   // 0x000000014332CEA0
void sub_000000014332E790(Object_14332E790*);   // 0x000000014332E790
void* sub_0000000143341800(void*, Object_143341800_1*, void*);   // 0x0000000143341800

// 0x00000001432F3A40
void* sub_00000001432F3A40(Object_1432F3A40* pArg1, void* pArg2, Object_1432F3A40_2* desc, Object_1432F3A40_13* outVBF)
{
    Object_1432F3A40_1 allocator;
    sub_0000000143321C30((Object_143321C30*)(&allocator), pArg1->p10);
    void* vbfOffset;
    sub_00000001433068F0(&allocator, (Object_1433068F0*)(&vbfOffset));
    void* descOffset;
    sub_00000001433069B0(&allocator, &descOffset);
    void* attributesOffset;
    sub_0000000143306CC0(&allocator, (Object_143306CC0*)(&attributesOffset), (void*)(unsigned long long)desc->n08);
    void* nameOffsets = _alloca((unsigned long long)desc->n08 << 3);
    unsigned int nLocal6 = 0;
    for (; nLocal6 < desc->n08; ++nLocal6)
    {
        Object_1432F3A40_4* pLocal7 = (Object_1432F3A40_4*)((Object_1432F3A40_3*)desc->p10 + nLocal6);
        if (pLocal7->p10)
        {
            void* pLocal8;
            *(Object_1432F3A40_5*)&((long long*)nameOffsets)[nLocal6] = *(Object_1432F3A40_5*)&((Object_1432F3A40_6*)sub_0000000143341800(&allocator, (Object_143341800_1*)(&pLocal8), pLocal7->p10))->p00;
        }
    }
    sub_000000014332E790((Object_14332E790*)(&allocator));
    pm_dx11::VertexBufferFormat* vbf = (pm_dx11::VertexBufferFormat*)sub_0000000143303970(&allocator, vbfOffset);
    Object_1432F3A40_8 tLocal11;
    Object_1432F3A40_7 guard;
    sub_000000014331B2E0(&guard, sub_000000014331D1C0(&tLocal11, pArg1, &vbf));
    void* attributes = sub_0000000143300A20((Object_14334D610*)(&allocator), attributesOffset, (Object_143300A20_1*)desc->p10, (unsigned long long)desc->n08);
    vbf->desc = (pmVertexBufferFormatDesc*)sub_00000001433009B0(&allocator, descOffset, desc);
    vbf->desc->attributes = attributes;
    unsigned int nLocal13 = 0;
    for (; nLocal13 < desc->n08; ++nLocal13)
    {
        Object_1432F3A40_11* pLocal14 = (Object_1432F3A40_11*)((Object_1432F3A40_3*)desc->p10 + nLocal13);
        if (pLocal14->p10)
        {
            ((Object_1432F3A40_12*)attributes)[nLocal13].p10 = pmAggregateAllocator::CopyString((Object_14332C9E0*)(&allocator), ((long long*)nameOffsets)[nLocal13], pLocal14->p10);
        }
    }
    outVBF->p00 = vbf;
    sub_000000014332CEA0(&guard);
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    sub_0000000143322150(&guard);
    return pArg2;
}
