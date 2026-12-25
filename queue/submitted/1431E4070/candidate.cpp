// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431E4070;
struct Object_1431E4070_1;
struct Object_1431E4430;
struct Object_1431E4070_1
{
    char _unk0x00[0x10];
};
struct Object_1431E4070
{
    Object_1431E4070_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140352CE0(void*);   // 0x0000000140352CE0
void* sub_00000001431E4190(void*);   // 0x00000001431E4190
void* sub_00000001431E4430(Object_1431E4430*, unsigned char, void*);   // 0x00000001431E4430
void sub_00000001431E5650(void*, void*);   // 0x00000001431E5650

// 0x00000001431E4070
void* sub_00000001431E4070(Object_1431E4070* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_00000001431E5650(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_1431E4070_1* pLocal1 = &pArg1->p00[pArg1->n08];
    Object_1431E4430* pLocal2 = (Object_1431E4430*)sub_0000000140335550((void*)16, pLocal1);
    void* pLocal3 = *(void**)sub_00000001431E4190(pArg3);
    unsigned char nLocal4 = *(unsigned char*)sub_0000000140352CE0(pArg2);
    sub_00000001431E4430(pLocal2, nLocal4, pLocal3);
    ++pArg1->n08;
    return pLocal1;
}
