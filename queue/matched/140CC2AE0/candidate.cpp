// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140CC2AE0;
struct Object_140CC2AE0_1;
struct Object_140CC2AE0_1
{
    char _unk0x00[0x30];
};
struct Object_140CC2AE0
{
    Object_140CC2AE0_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140CC2BF0(void*);   // 0x0000000140CC2BF0
void* sub_0000000140CC2C00(void*);   // 0x0000000140CC2C00
void* sub_0000000140CC2F70(void*, int, void*);   // 0x0000000140CC2F70
void sub_0000000140CC41C0(void*, void*);   // 0x0000000140CC41C0

// 0x0000000140CC2AE0
void* sub_0000000140CC2AE0(Object_140CC2AE0* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000140CC41C0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_140CC2AE0_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = sub_0000000140335550((void*)48, pLocal1);
    void* pLocal3 = sub_0000000140CC2C00(pArg3);
    int nLocal4 = *(int*)sub_0000000140CC2BF0(pArg2);
    sub_0000000140CC2F70(pLocal2, nLocal4, pLocal3);
    ++pArg1->n08;
    return pLocal1;
}
