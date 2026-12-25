// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F64CC0;
struct Object_140F64CC0_1;
struct Object_140F64CC0_1
{
    char _unk0x00[0x50];
};
struct Object_140F64CC0
{
    Object_140F64CC0_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140352C60(void*);   // 0x0000000140352C60
void* sub_0000000140472B30(void*);   // 0x0000000140472B30
void* sub_0000000140F56F50(void*, void*, void*);   // 0x0000000140F56F50
void sub_0000000140F6C160(void*, void*);   // 0x0000000140F6C160

// 0x0000000140F64CC0
void* sub_0000000140F64CC0(Object_140F64CC0* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000140F6C160(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_140F64CC0_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = sub_0000000140335550((void*)80, pLocal1);
    void* pLocal3 = sub_0000000140472B30(pArg3);
    void* pLocal4 = sub_0000000140352C60(pArg2);
    sub_0000000140F56F50(pLocal2, pLocal4, pLocal3);
    ++pArg1->n08;
    return pLocal1;
}
