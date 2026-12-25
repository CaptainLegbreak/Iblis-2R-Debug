// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408F1F50;
struct Object_1408F1F50
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x2C];
    int n38;                                // 0x38
};

extern char g_0000000145CB632B[];   // 0x0000000145CB632B
extern char g_0000000145CB6333[];   // 0x0000000145CB6333
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50

// 0x00000001408F1F50
void* sub_00000001408F1F50(Object_1408F1F50* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    switch (pArg1->n38)
    {
    case 1:
        sub_000000014376CC50(pArg2, (void*)"pre=%d", pArg1->n08);
        return pArg2;
    case 2:
        sub_000000014376CC50(pArg2, (void*)"suf=%d", pArg1->n08);
        return pArg2;
    case 3:
        sub_00000001403353E0(pArg2, (void const*)g_0000000145CB632B, (unsigned long long)sub_0000000140335370(&nLocal1));
        return pArg2;
    }
    unsigned char nLocal2;
    sub_00000001403353E0(pArg2, (void const*)g_0000000145CB6333, (unsigned long long)sub_0000000140335370(&nLocal2));
    return pArg2;
}
