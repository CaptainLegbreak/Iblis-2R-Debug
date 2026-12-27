// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1436124A0;
struct Object_1436124A0_1;
struct Object_1436132D0;
struct Object_1436124A0_1
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
    char _unk0x10[0x18];
};
struct Object_1436124A0
{
    char _unk0x00[0x30C];
};
struct Object_1436132D0
{
    char _unk0x00[0x290];
    void* p290;                             // 0x290
    unsigned char n298;                     // 0x298
};

bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0
namespace cas { namespace DynamicStorage {
unsigned char GetSegment(Object_1436132D0*, unsigned char*, unsigned int, unsigned int*);   // 0x00000001436132D0
} }
void* sub_0000000143613D10(void*, void*, void*);   // 0x0000000143613D10
int sub_0000000143790B00(void*, void*);   // 0x0000000143790B00
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001436124A0
void* sub_00000001436124A0(Object_1436132D0* pArg1, void* pArg2)
{
    unsigned int nLocal1 = 0;
    unsigned char isSegmentValid = cas::DynamicStorage::GetSegment(pArg1, (unsigned char*)pArg2, 0, &nLocal1);
#line 407 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic_storage.cpp"
    D2_ASSERT(isSegmentValid);
    if (0)
        sub_0000000140BBFFF0(&isSegmentValid);
    Object_1436124A0 tLocal2 = {};
    sub_0000000143613D10(&tLocal2, (void*)(unsigned long long)nLocal1, pArg1->p290);
    Object_1436124A0_1 tLocal3;
    int nLocal4 = sub_0000000143790B00(&tLocal2, &tLocal3);
    if (!sub_000000014033AD30(&nLocal4))
        return nullptr;
    long long nLocal5 = ((unsigned long long)nLocal1 << pArg1->n298) + tLocal3.n08;
    return (void*)nLocal5;
}
