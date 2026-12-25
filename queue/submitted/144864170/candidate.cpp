// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144864170;
struct Object_144864170
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
};

void* sub_000000014052E040(void*);   // 0x000000014052E040
void* sub_000000014060AE50(void*);   // 0x000000014060AE50
void* sub_00000001448670A0(void*);   // 0x00000001448670A0
void* sub_00000001448670D0(void*);   // 0x00000001448670D0
void* sub_0000000144868D70(void*, void*, void*, void*);   // 0x0000000144868D70

// 0x0000000144864170
void* sub_0000000144864170(Object_144864170* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = sub_00000001448670A0(pArg5);
    void* pLocal2 = sub_000000014060AE50(pArg4);
    void* pLocal3 = sub_000000014052E040(pArg3);
    sub_0000000144868D70(pArg1, pLocal3, pLocal2, pLocal1);
    pArg1->p38 = *(void**)sub_00000001448670D0(pArg2);
    return pArg1;
}
