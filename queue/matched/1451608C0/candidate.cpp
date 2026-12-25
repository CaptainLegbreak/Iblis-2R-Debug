// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451608C0;
struct Object_1451608C0_1;
struct Object_1451608C0_1
{
    void* _unk0x00[2];
};
struct Object_1451608C0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_0000000149393380[];   // 0x0000000149393380
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_0000000142A20230(void*);   // 0x0000000142A20230
void* sub_0000000144FF1D60(void*);   // 0x0000000144FF1D60
void* sub_0000000144FF1DA0(void*);   // 0x0000000144FF1DA0
void* sub_0000000145164C60(void*);   // 0x0000000145164C60
void* sub_0000000145165E30(void*, void*, void*, void*, void*);   // 0x0000000145165E30
void* sub_0000000145167C70(void*, void*);   // 0x0000000145167C70

// 0x00000001451608C0
void* sub_00000001451608C0(Object_1451608C0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000149393380;
    void* pLocal1 = sub_0000000140335550((void*)944, &pArg1->n10);
    void* pLocal2 = *(void**)sub_0000000142A20230(pArg5);
    Object_1451608C0_1 tLocal3;
    Object_1451608C0_1* pLocal4 = &tLocal3;
    void* pLocal5 = sub_0000000145167C70(pLocal4, sub_0000000145164C60(pArg4));
    void* pLocal6 = sub_0000000144FF1DA0(pArg3);
    void* pLocal7 = sub_0000000144FF1D60(pArg2);
    sub_0000000145165E30(pLocal1, pLocal7, pLocal6, pLocal5, pLocal2);
    return pArg1;
}
