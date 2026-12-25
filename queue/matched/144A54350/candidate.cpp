// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A54350;
struct Object_144A54350
{
    char _unk0x00[0x50];
    int n50;                                // 0x50
};

void* sub_0000000140344420(void*);   // 0x0000000140344420
void* sub_000000014052E040(void*);   // 0x000000014052E040
void* sub_000000014060AE50(void*);   // 0x000000014060AE50
void* sub_000000014484D1C0(void*);   // 0x000000014484D1C0
void* sub_0000000144A56E30(void*, void*, void*, void*);   // 0x0000000144A56E30

// 0x0000000144A54350
void* sub_0000000144A54350(Object_144A54350* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = sub_000000014060AE50(pArg5);
    void* pLocal2 = sub_000000014052E040(pArg4);
    void* pLocal3 = sub_000000014484D1C0(pArg3);
    sub_0000000144A56E30(pArg1, pLocal3, pLocal2, pLocal1);
    pArg1->n50 = *(int*)sub_0000000140344420(pArg2);
    return pArg1;
}
