// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EE1C00;
struct Object_143EE1C00
{
    void** p00;                             // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143EDFED0(void*, void*);   // 0x0000000143EDFED0
void* sub_0000000143EE1DE0(void*);   // 0x0000000143EE1DE0
void sub_0000000143EE6170(void*, void*);   // 0x0000000143EE6170

// 0x0000000143EE1C00
void* sub_0000000143EE1C00(Object_143EE1C00* pArg1, void* pArg2)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000143EE6170(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    void* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = sub_0000000140335550((void*)8, pLocal1);
    void* pLocal3 = *(void**)sub_0000000143EE1DE0(pArg2);
    sub_0000000143EDFED0(pLocal2, pLocal3);
    ++pArg1->n08;
    return pLocal1;
}
