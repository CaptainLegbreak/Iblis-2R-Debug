// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451609E0;
struct Object_1451609E0_1;
struct Object_1451609E0_2;
struct Object_1451609E0_3;
struct Object_1451609E0_3
{
    void* _unk0x00[8];
};
struct Object_1451609E0_2
{
    void* _unk0x00[7];
};
struct Object_1451609E0_1
{
    void* _unk0x00[2];
};
struct Object_1451609E0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_0000000149393380[];   // 0x0000000149393380
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_0000000144FF1D60(void*);   // 0x0000000144FF1D60
void* sub_0000000144FF1DA0(void*);   // 0x0000000144FF1DA0
void* sub_0000000145157200(void*, void*);   // 0x0000000145157200
void* sub_0000000145164C60(void*);   // 0x0000000145164C60
void* sub_0000000145164C80(void*);   // 0x0000000145164C80
void* sub_0000000145165FA0(void*, void*, void*, void*, void*, void*);   // 0x0000000145165FA0
void* sub_0000000145167C70(void*, void*);   // 0x0000000145167C70

// 0x00000001451609E0
void* sub_00000001451609E0(Object_1451609E0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000149393380;
    void* pLocal1 = sub_0000000140335550((void*)944, &pArg1->n10);
    Object_1451609E0_1 tLocal2;
    Object_1451609E0_1* pLocal3 = &tLocal2;
    void* pLocal4 = sub_0000000145167C70(pLocal3, sub_0000000145164C60(pArg6));
    Object_1451609E0_2 tLocal5;
    Object_1451609E0_2* pLocal6 = &tLocal5;
    void* pLocal7 = sub_0000000145157200(pLocal6, sub_0000000145164C80(pArg5));
    Object_1451609E0_3 tLocal8;
    Object_1451609E0_3* pLocal9 = &tLocal8;
    void* pLocal10 = sub_0000000145157200(pLocal9, sub_0000000145164C80(pArg4));
    void* pLocal11 = sub_0000000144FF1DA0(pArg3);
    void* pLocal12 = sub_0000000144FF1D60(pArg2);
    sub_0000000145165FA0(pLocal1, pLocal12, pLocal11, pLocal10, pLocal7, pLocal4);
    return pArg1;
}
