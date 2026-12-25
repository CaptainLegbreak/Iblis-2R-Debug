// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143559850;
struct Object_143559850_1;
struct Object_143559850_1
{
    char _unk0x00[0x8];
};
struct Object_143559850
{
    char _unk0x00[0x8];
    void** p08;                             // 0x08
    unsigned int n10;                       // 0x10
    int n14;                                // 0x14
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014355B7B0(void*);   // 0x000000014355B7B0
void sub_000000014355F730(void*, unsigned int);   // 0x000000014355F730

// 0x0000000143559850
void* sub_0000000143559850(Object_143559850* pArg1, void* pArg2)
{
    if (pArg1->n10 == pArg1->n14)
        sub_000000014355F730(pArg1, pArg1->n10 + 1);
    Object_143559850_1* pLocal1 = (Object_143559850_1*)sub_0000000140335550((void*)8, &pArg1->p08[(unsigned long long)pArg1->n10]);
    *pLocal1 = *(Object_143559850_1*)sub_000000014355B7B0(pArg2);
    Object_143559850_1* pLocal2 = pLocal1;
    ++pArg1->n10;
    return pLocal2;
}
