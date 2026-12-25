// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143160F50;
struct Object_143160F50_1;
struct Object_143160F50_1
{
    char _unk0x00[0x230];
};
struct Object_143160F50
{
    Object_143160F50_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014315F420(void*, void*, void*);   // 0x000000014315F420
void* sub_0000000143161290(void*);   // 0x0000000143161290
void* sub_00000001431612B0(void*);   // 0x00000001431612B0
void sub_00000001431658B0(void*, void*);   // 0x00000001431658B0

// 0x0000000143160F50
void* sub_0000000143160F50(Object_143160F50* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_00000001431658B0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_143160F50_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = sub_0000000140335550((void*)560, pLocal1);
    void* pLocal3 = sub_00000001431612B0(pArg3);
    void* pLocal4 = sub_0000000143161290(pArg2);
    sub_000000014315F420(pLocal2, pLocal4, pLocal3);
    ++pArg1->n08;
    return pLocal1;
}
