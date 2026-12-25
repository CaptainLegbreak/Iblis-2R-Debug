// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143589E50;
struct Object_143589E50_1;
struct Object_143589E50_1
{
    char _unk0x00[0x30];
};
struct Object_143589E50
{
    char _unk0x00[0x8];
    Object_143589E50_1* p08;                // 0x08
    unsigned int n10;                       // 0x10
    int n14;                                // 0x14
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143587A50(void*);   // 0x0000000143587A50
void sub_000000014358E3A0(void*, unsigned int);   // 0x000000014358E3A0

// 0x0000000143589E50
void* sub_0000000143589E50(Object_143589E50* pArg1)
{
    if (pArg1->n10 == pArg1->n14)
        sub_000000014358E3A0(pArg1, pArg1->n10 + 1);
    void* pLocal1 = sub_0000000140335550((void*)48, &pArg1->p08[(unsigned long long)pArg1->n10]);
    void* pLocal2 = sub_0000000143587A50(pLocal1);
    ++pArg1->n10;
    return pLocal2;
}
