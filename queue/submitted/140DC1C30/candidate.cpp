// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140DC1C30;
struct Object_140DC1C30_1;
struct Object_140DC1C30_2;
struct Object_140DC1C30_2
{
    char _unk0x00[0xC];
};
struct Object_140DC1C30_1
{
    char _unk0x00[0xC];
};
struct Object_140DC1C30
{
    Object_140DC1C30_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140DC1F10(void*);   // 0x0000000140DC1F10
void sub_0000000140DC5750(void*, void*);   // 0x0000000140DC5750

// 0x0000000140DC1C30
void* sub_0000000140DC1C30(Object_140DC1C30* pArg1, void* pArg2)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000140DC5750(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_140DC1C30_1* pLocal1 = &pArg1->p00[pArg1->n08];
    Object_140DC1C30_2* pLocal2 = (Object_140DC1C30_2*)sub_0000000140335550((void*)12, pLocal1);
    *pLocal2 = *(Object_140DC1C30_2*)sub_0000000140DC1F10(pArg2);
    ++pArg1->n08;
    return pLocal1;
}
