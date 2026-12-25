// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C58330;
struct Object_143C58330_1;
struct Object_143C58330_1
{
    char _unk0x00[0x128];
};
struct Object_143C58330
{
    Object_143C58330_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000141691AE0(void*, void*);   // 0x0000000141691AE0
void* sub_0000000143C58420(void*);   // 0x0000000143C58420
void sub_0000000143C5BFF0(void*, void*);   // 0x0000000143C5BFF0

// 0x0000000143C58330
void* sub_0000000143C58330(Object_143C58330* pArg1, void* pArg2)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000143C5BFF0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_143C58330_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = sub_0000000140335550((void*)296, pLocal1);
    void* pLocal3 = sub_0000000143C58420(pArg2);
    sub_0000000141691AE0(pLocal2, pLocal3);
    ++pArg1->n08;
    return pLocal1;
}
