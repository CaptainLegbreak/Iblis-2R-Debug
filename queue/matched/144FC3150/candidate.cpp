// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FC3150;
struct Object_144FC3150_1;
struct Object_144FC3150_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144FC3150
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_0000000149383F48[];   // 0x0000000149383F48
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_0000000144FF1C80(void*);   // 0x0000000144FF1C80
void* sub_0000000144FF1CA0(void*);   // 0x0000000144FF1CA0
void* sub_0000000144FF1D60(void*);   // 0x0000000144FF1D60
void* sub_0000000144FF1D80(void*);   // 0x0000000144FF1D80
void* sub_0000000144FF1DA0(void*);   // 0x0000000144FF1DA0
void* sub_0000000144FF1E40(void*);   // 0x0000000144FF1E40
void sub_000000014521CF60(void*, void*, void*, void*, void*, void*, void*);   // 0x000000014521CF60

// 0x0000000144FC3150
void* sub_0000000144FC3150(Object_144FC3150* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000149383F48;
    void* pLocal1 = sub_0000000140335550((void*)840, &pArg1->n10);
    void* pLocal2 = sub_0000000144FF1DA0(pArg7);
    void* pLocal3 = sub_0000000144FF1D80(pArg6);
    void* pLocal4 = sub_0000000144FF1D60(pArg5);
    void* pLocal5 = sub_0000000144FF1CA0(pArg4);
    void* pLocal6 = &((Object_144FC3150_1*)sub_0000000144FF1C80(pArg3))->n08;
    void* pLocal7 = sub_0000000144FF1E40(pArg2);
    sub_000000014521CF60(pLocal1, pLocal7, pLocal6, pLocal5, pLocal4, pLocal3, pLocal2);
    return pArg1;
}
