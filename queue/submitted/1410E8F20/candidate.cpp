// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410E8F20;
struct Object_1410E8F20_1;
struct Object_1410E8F20_1
{
    char _unk0x00[0x30];
};
struct Object_1410E8F20
{
    Object_1410E8F20_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001410EAFC0(void*);   // 0x00000001410EAFC0
void* sub_0000000141109210(void*, void*);   // 0x0000000141109210
void sub_0000000141130DF0(void*, void*);   // 0x0000000141130DF0

// 0x00000001410E8F20
void* sub_00000001410E8F20(Object_1410E8F20* pArg1, void* pArg2)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000141130DF0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_1410E8F20_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = sub_0000000140335550((void*)48, pLocal1);
    void* pLocal3 = sub_00000001410EAFC0(pArg2);
    sub_0000000141109210(pLocal2, pLocal3);
    ++pArg1->n08;
    return pLocal1;
}
