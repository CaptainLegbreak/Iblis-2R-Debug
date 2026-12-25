// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144882AE0;
struct Object_144882AE0
{
    char _unk0x00[0x68];
    void* p68;                              // 0x68
};

void* sub_000000014052E040(void*);   // 0x000000014052E040
void* sub_000000014060AE50(void*);   // 0x000000014060AE50
void* sub_0000000144882D10(void*, void*, void*, void*, void*);   // 0x0000000144882D10
void* sub_00000001448865C0(void*);   // 0x00000001448865C0
void* sub_0000000144886650(void*);   // 0x0000000144886650
void* sub_0000000144886670(void*);   // 0x0000000144886670

// 0x0000000144882AE0
void* sub_0000000144882AE0(Object_144882AE0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    void* pLocal1 = sub_00000001448865C0(pArg6);
    void* pLocal2 = sub_0000000144886670(pArg5);
    void* pLocal3 = sub_000000014060AE50(pArg4);
    void* pLocal4 = sub_000000014052E040(pArg3);
    sub_0000000144882D10(pArg1, pLocal4, pLocal3, pLocal2, pLocal1);
    pArg1->p68 = *(void**)sub_0000000144886650(pArg2);
    return pArg1;
}
