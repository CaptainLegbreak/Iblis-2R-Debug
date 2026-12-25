// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141017CC0;
struct Object_141017CC0_1;
struct Object_141017CC0_1
{
    char _unk0x00[0x1C0];
};
struct Object_141017CC0
{
    Object_141017CC0_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000141018220(void*);   // 0x0000000141018220
void* sub_000000014101BF10(void*, void*);   // 0x000000014101BF10
void sub_000000014102BE70(void*, void*);   // 0x000000014102BE70

// 0x0000000141017CC0
void* sub_0000000141017CC0(void* pArg1, void* pArg2)
{
    if (((Object_141017CC0*)pArg1)->n08 == (((Object_141017CC0*)pArg1)->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_000000014102BE70(pArg1, (void*)((((Object_141017CC0*)pArg1)->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_141017CC0_1* pLocal1 = &((Object_141017CC0*)pArg1)->p00[((Object_141017CC0*)pArg1)->n08];
    void* pLocal2 = sub_0000000140335550((void*)448, pLocal1);
    void* pLocal3 = sub_0000000141018220(pArg2);
    sub_000000014101BF10(pLocal2, pLocal3);
    ++((Object_141017CC0*)pArg1)->n08;
    return pLocal1;
}
