// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

enum
{
    CELFILE_SERIALIZED = 1,
    CELFILE_VERSION = 6,
};
typedef void* (*Fn_143EABFD0)(void*, void*, int);
struct Buffer;
struct IAllocator_415AEB00;
struct Object_143EABFD0;
struct Object_143EABFD0_1;
struct Object_143EABFD0_2;
struct Object_143EABFD0_3;
struct Object_143EAE380;
struct Object_143EABFD0_3
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_143EABFD0_2
{
    char _unk0x00[0x8];
    Fn_143EABFD0 p08;                       // 0x08
};
struct Object_143EABFD0_1
{
    void* _unk0x00[38];
};
struct Object_143EABFD0
{
    char _unk0x00[0x110];
};
struct Buffer
{
    void* _unk0x00[2];
};
struct IAllocator_415AEB00
{
    Object_143EABFD0_2* pVtbl;              // 0x00
};
struct Object_143EAE380
{
    int dwVersion;                          // 0x00
    int dwFlags;                            // 0x04
    char _unk0x08[0x8];
    int n10;                                // 0x10
    int n14;                                // 0x14
};

void* sub_00000001403558F0(void*, void*);   // 0x00000001403558F0
void* sub_00000001403EA9E0(void*, void*);   // 0x00000001403EA9E0
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
float sub_00000001404270D0(void*);   // 0x00000001404270D0
void* sub_000000014049A420(void*);   // 0x000000014049A420
void* sub_000000014049AB90(void*);   // 0x000000014049AB90
bool sub_00000001405338E0(void*);   // 0x00000001405338E0
void* sub_000000014054A7C0(void*);   // 0x000000014054A7C0
void sub_0000000141434B20(int*);   // 0x0000000141434B20
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(void*, void*, void*, int);   // 0x0000000141985900
void sub_00000001434FA0C0(void*, void*);   // 0x00000001434FA0C0
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960
void* sub_0000000143E92850(int);   // 0x0000000143E92850
void* sub_0000000143EAE380(Object_143EAE380*, int);   // 0x0000000143EAE380

// 0x0000000143EABFD0
void* sub_0000000143EABFD0(void* pArg1)
{
    Object_143EABFD0 tLocal1;
    sub_00000001434FA0C0(&tLocal1, pArg1);
    sub_00000001403EA9E0(&tLocal1, sub_0000000143E92850(0));
    void* pLocal2 = sub_00000001419855E0();
    Object_143EABFD0_1 tLocal3;
    sub_00000001403558F0(&tLocal3, &tLocal1);
    Buffer tLocal4;
    sub_0000000141985900(pLocal2, &tLocal4, &tLocal3, 0);
    sub_00000001404270D0(&tLocal3);
    if (!sub_00000001405338E0(sub_000000014049A420(&tLocal4)))
    {
        void* pLocal5 = nullptr;
        ReleaseBuffer(tLocal4);
        return pLocal5;
    }
    IAllocator_415AEB00* pLocal6 = FOG_GetAllocator();
    Fn_143EABFD0 pLocal7 = pLocal6->pVtbl->p08;
    void* pLocal8 = sub_000000014054A7C0(sub_000000014049A420(&tLocal4));
    Object_143EAE380* celFile = (Object_143EAE380*)pLocal7(pLocal6, pLocal8, 16);
    void* pLocal9 = sub_000000014054A7C0(sub_000000014049A420(&tLocal4));
    void* pLocal10 = sub_000000014049AB90(sub_000000014049A420(&tLocal4));
    memcpy(celFile, pLocal10, (unsigned long long)pLocal9);
#line 503 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\CelCmp.cpp"
    D2_ASSERT(celFile->dwFlags & CELFILE_SERIALIZED);
#line 504 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\CelCmp.cpp"
    D2_ASSERT(celFile->dwVersion == CELFILE_VERSION);
    celFile->dwFlags |= 2;
    unsigned int nLocal11 = celFile->n14 * celFile->n10;
    for (unsigned int nLocal12 = 0; nLocal12 < nLocal11; ++nLocal12)
    {
        Object_143EABFD0_3* pLocal13 = (Object_143EABFD0_3*)sub_0000000143EAE380(celFile, nLocal12);
        sub_0000000141434B20((int*)(&pLocal13->n18));
    }
    Object_143EAE380* pLocal14 = celFile;
    ReleaseBuffer(tLocal4);
    return pLocal14;
}
