// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FC1BF0;
struct Object_144FC1BF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_0000000149383838[];   // 0x0000000149383838
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_0000000144FF1C40(void*);   // 0x0000000144FF1C40
void* sub_0000000144FF1D60(void*);   // 0x0000000144FF1D60
void* sub_0000000144FF1D80(void*);   // 0x0000000144FF1D80
void* sub_0000000144FF1DA0(void*);   // 0x0000000144FF1DA0
void* sub_0000000144FF1E30(void*);   // 0x0000000144FF1E30
void* sub_0000000144FF1E80(void*);   // 0x0000000144FF1E80
void* sub_000000014500B740(void*, void*, void*, void*, void*, void*, void*);   // 0x000000014500B740

// 0x0000000144FC1BF0
void* sub_0000000144FC1BF0(Object_144FC1BF0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000149383838;
    void* pLocal1 = sub_0000000140335550((void*)48, &pArg1->n10);
    void* pLocal2 = sub_0000000144FF1DA0(pArg7);
    void* pLocal3 = sub_0000000144FF1E30(pArg6);
    void* pLocal4 = sub_0000000144FF1C40(pArg5);
    void* pLocal5 = sub_0000000144FF1E80(pArg4);
    void* pLocal6 = sub_0000000144FF1D60(pArg3);
    void* pLocal7 = sub_0000000144FF1D80(pArg2);
    sub_000000014500B740(pLocal1, pLocal7, pLocal6, pLocal5, pLocal4, pLocal3, pLocal2);
    return pArg1;
}
