// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14058F7F0;
struct Object_14058F7F0
{
    char _unk0x00[0x19];
    char c19;                               // 0x19
    char _unk0x1A[0x2];
    unsigned char n1C;                      // 0x1C
};

bool sub_000000014058EBC0(void*, void*, void*);   // 0x000000014058EBC0
void* sub_000000014058F7E0(void*);   // 0x000000014058F7E0
void* sub_0000000140591C70(void*);   // 0x0000000140591C70

// 0x000000014058F7F0
bool sub_000000014058F7F0(void* pArg1, Object_14058F7F0* pArg2, void* pArg3)
{
    void* pLocal1;
    void* pLocal2;
    return !pArg2->c19 && !(pLocal2 = sub_000000014058F7E0(&pArg2->n1C), (pLocal1 = sub_0000000140591C70(pArg1), sub_000000014058EBC0(pLocal1, pArg3, pLocal2)));
}
