// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144825B20;
struct Object_144825B20
{
    char _unk0x00[0x88];
    void* p88;                              // 0x88
};

void* sub_00000001403352B0(void*);   // 0x00000001403352B0
void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_0000000140C728F0(void*);   // 0x0000000140C728F0
void* sub_0000000144826500(void*, void*, void*, void*, void*, void*);   // 0x0000000144826500
void* sub_0000000144829B60(void*);   // 0x0000000144829B60
void* sub_0000000144829B90(void*);   // 0x0000000144829B90

// 0x0000000144825B20
void* sub_0000000144825B20(Object_144825B20* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    void* pLocal1 = sub_0000000140C728F0(pArg7);
    void* pLocal2 = sub_0000000144829B90(pArg6);
    void* pLocal3 = sub_0000000140472AD0(pArg5);
    void* pLocal4 = sub_00000001403352B0(pArg4);
    void* pLocal5 = sub_00000001403352B0(pArg3);
    sub_0000000144826500(pArg1, pLocal5, pLocal4, pLocal3, pLocal2, pLocal1);
    pArg1->p88 = *(void**)sub_0000000144829B60(pArg2);
    return pArg1;
}
