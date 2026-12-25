// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145327F20;
struct Object_145327F20_1;
struct Object_14532ED70;
struct Object_145327F20_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_145327F20
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_00000001493D3E50[];   // 0x00000001493D3E50
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_0000000144FF1C60(void*);   // 0x0000000144FF1C60
void* sub_0000000144FF1D60(void*);   // 0x0000000144FF1D60
void* sub_0000000144FF1DA0(void*);   // 0x0000000144FF1DA0
void* sub_0000000144FF1E40(void*);   // 0x0000000144FF1E40
void* sub_0000000145329E90(void*);   // 0x0000000145329E90
void* sub_000000014532ED70(Object_14532ED70*, void*, void*, void*, void*, void*);   // 0x000000014532ED70

// 0x0000000145327F20
void* sub_0000000145327F20(Object_145327F20* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_00000001493D3E50;
    void* pLocal1 = sub_0000000140335550((void*)128, &pArg1->n10);
    void* pLocal2 = sub_0000000144FF1DA0(pArg6);
    void* pLocal3 = sub_0000000144FF1C60(pArg5);
    void* pLocal4 = sub_0000000144FF1D60(pArg4);
    void* pLocal5 = &((Object_145327F20_1*)sub_0000000145329E90(pArg3))->n08;
    void* pLocal6 = sub_0000000144FF1E40(pArg2);
    sub_000000014532ED70((Object_14532ED70*)pLocal1, pLocal6, pLocal5, pLocal4, pLocal3, pLocal2);
    return pArg1;
}
