// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451CF3B0;
struct Object_1451CF3B0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_000000014939AC00[];   // 0x000000014939AC00
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_0000000144FF1D80(void*);   // 0x0000000144FF1D80
void* sub_0000000144FF1DA0(void*);   // 0x0000000144FF1DA0
void* sub_00000001451D1E30(void*);   // 0x00000001451D1E30
void* sub_00000001451D2A30(void*, void*, void*, void*, void*);   // 0x00000001451D2A30

// 0x00000001451CF3B0
void* sub_00000001451CF3B0(Object_1451CF3B0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_000000014939AC00;
    void* pLocal1 = sub_0000000140335550((void*)272, &pArg1->n10);
    void* pLocal2 = sub_00000001403BE2C0(pArg5);
    void* pLocal3 = sub_0000000144FF1DA0(pArg4);
    void* pLocal4 = sub_00000001451D1E30(pArg3);
    void* pLocal5 = sub_0000000144FF1D80(pArg2);
    sub_00000001451D2A30(pLocal1, pLocal5, pLocal4, pLocal3, pLocal2);
    return pArg1;
}
