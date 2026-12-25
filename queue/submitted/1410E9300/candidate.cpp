// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410E9300;
struct Object_1410E9300_1;
struct Object_1410E9300_1
{
    char _unk0x00[0x40];
};
struct Object_1410E9300
{
    Object_1410E9300_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001410EB400(void*);   // 0x00000001410EB400
void* sub_0000000141105790(void*, void*);   // 0x0000000141105790
void sub_00000001411308B0(void*, void*);   // 0x00000001411308B0

// 0x00000001410E9300
void* sub_00000001410E9300(Object_1410E9300* pArg1, void* pArg2)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_00000001411308B0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_1410E9300_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = sub_0000000140335550((void*)64, pLocal1);
    void* pLocal3 = sub_00000001410EB400(pArg2);
    sub_0000000141105790(pLocal2, pLocal3);
    ++pArg1->n08;
    return pLocal1;
}
