// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A17200;
struct Object_140A17200_1;
struct Object_140A17200_1
{
    char _unk0x00[0x3E8];
};
struct Object_140A17200
{
    Object_140A17200_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140A17840(void*);   // 0x0000000140A17840
void* sub_0000000140A1AA80(void*, void*);   // 0x0000000140A1AA80
void sub_0000000140A25C90(void*, void*);   // 0x0000000140A25C90

// 0x0000000140A17200
void* sub_0000000140A17200(Object_140A17200* pArg1, void* pArg2)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000140A25C90(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_140A17200_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = sub_0000000140335550((void*)1000, pLocal1);
    void* pLocal3 = sub_0000000140A17840(pArg2);
    sub_0000000140A1AA80(pLocal2, pLocal3);
    ++pArg1->n08;
    return pLocal1;
}
