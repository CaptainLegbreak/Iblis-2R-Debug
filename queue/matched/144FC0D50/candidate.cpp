// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FC0D50;
struct Object_144FC0D50_1;
struct Object_144FC0D50_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144FC0D50
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_0000000149384178[];   // 0x0000000149384178
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_0000000144FF1BD0(void*);   // 0x0000000144FF1BD0
void* sub_0000000144FF1C60(void*);   // 0x0000000144FF1C60
void* sub_0000000144FF1C80(void*);   // 0x0000000144FF1C80
void* sub_0000000144FF1CA0(void*);   // 0x0000000144FF1CA0
void* sub_0000000144FF1D60(void*);   // 0x0000000144FF1D60
void* sub_0000000144FF1D80(void*);   // 0x0000000144FF1D80
void* sub_0000000144FF1DA0(void*);   // 0x0000000144FF1DA0
void* sub_00000001452D1B30(void*, void*, void*, void*, void*, void*, void*, void*);   // 0x00000001452D1B30
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000144FC0D50
void* sub_0000000144FC0D50(Object_144FC0D50* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000149384178;
    void* pLocal1 = sub_0000000140335550((void*)496, &pArg1->n10);
    void* pLocal2 = sub_0000000144FF1C60(pArg8);
    void* pLocal3 = sub_0000000144FF1BD0(pArg7);
    void* pLocal4 = sub_0000000144FF1DA0(pArg6);
    void* pLocal5 = sub_0000000144FF1D80(pArg5);
    void* pLocal6 = sub_0000000144FF1D60(pArg4);
    void* pLocal7 = sub_0000000144FF1CA0(pArg3);
    void* pLocal8 = &((Object_144FC0D50_1*)sub_0000000144FF1C80(pArg2))->n08;
    sub_00000001452D1B30(pLocal1, pLocal8, pLocal7, pLocal6, pLocal5, pLocal4, pLocal3, pLocal2);
    return pArg1;
}
