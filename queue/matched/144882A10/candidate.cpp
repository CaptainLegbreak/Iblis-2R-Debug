// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144882A10;
struct Object_144882A10
{
    char _unk0x00[0x70];
    void* p70;                              // 0x70
};

void* sub_000000014052E040(void*);   // 0x000000014052E040
void* sub_000000014060AE50(void*);   // 0x000000014060AE50
void* sub_0000000144882C80(void*, void*, void*, void*, void*);   // 0x0000000144882C80
void* sub_00000001448865B0(void*);   // 0x00000001448865B0
void* sub_0000000144886650(void*);   // 0x0000000144886650
void* sub_0000000144886660(void*);   // 0x0000000144886660

// 0x0000000144882A10
void* sub_0000000144882A10(Object_144882A10* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    void* pLocal1 = sub_00000001448865B0(pArg6);
    void* pLocal2 = sub_0000000144886660(pArg5);
    void* pLocal3 = sub_000000014060AE50(pArg4);
    void* pLocal4 = sub_000000014052E040(pArg3);
    sub_0000000144882C80(pArg1, pLocal4, pLocal3, pLocal2, pLocal1);
    pArg1->p70 = *(void**)sub_0000000144886650(pArg2);
    return pArg1;
}
