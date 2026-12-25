// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145160B70;
struct Object_145160B70_1;
struct Object_145160B70_2;
struct Object_145160B70_2
{
    void* _unk0x00[7];
};
struct Object_145160B70_1
{
    void* _unk0x00[2];
};
struct Object_145160B70
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_0000000149393358[];   // 0x0000000149393358
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_0000000144FF1D60(void*);   // 0x0000000144FF1D60
void* sub_0000000144FF1DA0(void*);   // 0x0000000144FF1DA0
void* sub_0000000145157200(void*, void*);   // 0x0000000145157200
void* sub_0000000145164C70(void*);   // 0x0000000145164C70
void* sub_0000000145164C80(void*);   // 0x0000000145164C80
void* sub_0000000145166160(void*, void*, void*, void*, void*);   // 0x0000000145166160
void* sub_0000000145167CE0(void*, void*);   // 0x0000000145167CE0

// 0x0000000145160B70
void* sub_0000000145160B70(Object_145160B70* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000149393358;
    void* pLocal1 = sub_0000000140335550((void*)416, &pArg1->n10);
    Object_145160B70_1 tLocal2;
    Object_145160B70_1* pLocal3 = &tLocal2;
    void* pLocal4 = sub_0000000145167CE0(pLocal3, sub_0000000145164C70(pArg5));
    Object_145160B70_2 tLocal5;
    Object_145160B70_2* pLocal6 = &tLocal5;
    void* pLocal7 = sub_0000000145157200(pLocal6, sub_0000000145164C80(pArg4));
    void* pLocal8 = sub_0000000144FF1DA0(pArg3);
    void* pLocal9 = sub_0000000144FF1D60(pArg2);
    sub_0000000145166160(pLocal1, pLocal9, pLocal8, pLocal7, pLocal4);
    return pArg1;
}
