// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D954A0;
struct Object_143D954A0_1;
struct Object_143D954A0_1
{
    char _unk0x00[0x208];
};
struct Object_143D954A0
{
    Object_143D954A0_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143C6A420(void*, void*);   // 0x0000000143C6A420
void* sub_0000000143D95A60(void*);   // 0x0000000143D95A60
void sub_0000000143DA04E0(void*, void*);   // 0x0000000143DA04E0

// 0x0000000143D954A0
void* sub_0000000143D954A0(Object_143D954A0* pArg1, void* pArg2)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000143DA04E0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_143D954A0_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = sub_0000000140335550((void*)520, pLocal1);
    void* pLocal3 = sub_0000000143D95A60(pArg2);
    sub_0000000143C6A420(pLocal2, pLocal3);
    ++pArg1->n08;
    return pLocal1;
}
