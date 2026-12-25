// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141235EC0;
struct Object_141235EC0_1;
struct Object_141235EC0_1
{
    char _unk0x00[0xE8];
};
struct Object_141235EC0
{
    Object_141235EC0_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014117F7F0(void*);   // 0x000000014117F7F0
void sub_00000001413FBCE0(void*, void*);   // 0x00000001413FBCE0

// 0x0000000141235EC0
void* sub_0000000141235EC0(Object_141235EC0* pArg1)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_00000001413FBCE0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_141235EC0_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = sub_0000000140335550((void*)232, pLocal1);
    sub_000000014117F7F0(pLocal2);
    ++pArg1->n08;
    return pLocal1;
}
