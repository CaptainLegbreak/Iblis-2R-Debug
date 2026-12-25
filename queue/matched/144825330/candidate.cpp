// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144825330;
struct Object_144825330
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
};

void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_0000000140C728F0(void*);   // 0x0000000140C728F0
void* sub_0000000144826740(void*, void*, void*);   // 0x0000000144826740
void* sub_0000000144829B90(void*);   // 0x0000000144829B90

// 0x0000000144825330
void* sub_0000000144825330(Object_144825330* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_0000000140C728F0(pArg4);
    void* pLocal2 = sub_0000000144829B90(pArg3);
    sub_0000000144826740(pArg1, pLocal2, pLocal1);
    pArg1->n30 = *(int*)sub_0000000140472AD0(pArg2);
    return pArg1;
}
