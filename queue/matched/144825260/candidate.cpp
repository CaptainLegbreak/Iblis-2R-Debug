// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144825260;
struct Object_144825260
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
};

void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_000000014052E040(void*);   // 0x000000014052E040
void* sub_000000014060AE50(void*);   // 0x000000014060AE50
void* sub_0000000140FE3460(void*);   // 0x0000000140FE3460
void* sub_000000014482C060(void*, void*, void*, void*, void*);   // 0x000000014482C060

// 0x0000000144825260
void* sub_0000000144825260(Object_144825260* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    void* pLocal1 = sub_0000000140FE3460(pArg6);
    void* pLocal2 = sub_000000014060AE50(pArg5);
    void* pLocal3 = sub_000000014052E040(pArg4);
    void* pLocal4 = sub_00000001403BE2C0(pArg3);
    sub_000000014482C060(pArg1, pLocal4, pLocal3, pLocal2, pLocal1);
    pArg1->n30 = *(int*)sub_0000000140472AD0(pArg2);
    return pArg1;
}
