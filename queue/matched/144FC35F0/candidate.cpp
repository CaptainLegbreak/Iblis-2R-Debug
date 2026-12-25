// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FC35F0;
struct Object_144FC35F0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_0000000149383388[];   // 0x0000000149383388
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_0000000140CBA790(void*);   // 0x0000000140CBA790
void* sub_0000000144FF1D10(void*);   // 0x0000000144FF1D10
void* sub_0000000144FF1D30(void*);   // 0x0000000144FF1D30
void* sub_0000000144FF1D60(void*);   // 0x0000000144FF1D60
void* sub_0000000144FF1DC0(void*);   // 0x0000000144FF1DC0
void* sub_0000000144FF1E60(void*);   // 0x0000000144FF1E60
void sub_000000014514EDD0(void*, void*, void*, void*, void*, void*, void*, unsigned char);   // 0x000000014514EDD0

// 0x0000000144FC35F0
void* sub_0000000144FC35F0(Object_144FC35F0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000149383388;
    void* pLocal1 = sub_0000000140335550((void*)640, &pArg1->n10);
    unsigned char nLocal2 = *(unsigned char*)sub_0000000140CBA790(pArg8);
    void* pLocal3 = sub_00000001403BE2C0(pArg7);
    void* pLocal4 = sub_0000000144FF1D10(pArg6);
    void* pLocal5 = sub_0000000144FF1D60(pArg5);
    void* pLocal6 = sub_0000000144FF1DC0(pArg4);
    void* pLocal7 = sub_0000000144FF1D30(pArg3);
    void* pLocal8 = sub_0000000144FF1E60(pArg2);
    sub_000000014514EDD0(pLocal1, pLocal8, pLocal7, pLocal6, pLocal5, pLocal4, pLocal3, nLocal2);
    return pArg1;
}
