// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Allocator;
struct sub_000000014354F100_Value;
struct Object_14354ED70;
struct Object_14354ED70_1;
struct Object_14354ED70
{
    unsigned char n00;                  // 0x00
};
struct Object_14354ED70_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
int sub_0000000140547540(void*, int);   // 0x0000000140547540
void* sub_0000000143532A10(Allocator*, unsigned long long, unsigned long long, char const*, int);   // 0x0000000143532A10
void* GetAllocator();   // 0x0000000143537290
sub_000000014354F100_Value* sub_000000014354F100(sub_000000014354F100_Value*);   // 0x000000014354F100

// 0x000000014354ED70
void* sub_000000014354ED70(Object_14354ED70_1* pArg1, unsigned int nArg2)
{
    void* pLocal1 = sub_0000000143532A10((Allocator*)GetAllocator(), (unsigned long long)(&((Object_14354ED70*)((unsigned long long)nArg2))->n00), 16, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\scratch_buffer.cpp", 130);
    sub_0000000140547540(&pArg1->n10, 5);
    void* pLocal2 = sub_0000000140335550((void*)16, pLocal1);
    __stosb((unsigned char*)pLocal2, 0, 16);
    return sub_000000014354F100((sub_000000014354F100_Value*)pLocal2);
}
