// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EB5800;
struct Object_142EB91B0;
struct Object_142EB91B0_1;
struct Object_142EB91B0_2;
struct Object_142EB5800
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x24];
    unsigned char n34;                      // 0x34
    char _unk0x35[0x83];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x107];
    unsigned char n1C0;                     // 0x1C0
    char _unk0x1C1[0x7];
    unsigned char n1C8;                     // 0x1C8
};
struct Object_142EB91B0
{
    void* _unk0x00[2];
};
struct Object_142EB91B0_2
{
    char _unk0x00[0xC];
};

extern Object_142EB91B0_2 g_0000000147AD76E0;   // 0x0000000147AD76E0
void* sub_00000001412AEBD0(void*, void*);   // 0x00000001412AEBD0
bool sub_000000014144E670(void*);   // 0x000000014144E670
bool sub_0000000142EB6BF0(void*, void*, void*, void*, void*, void*);   // 0x0000000142EB6BF0
void* sub_0000000142EB91B0(Object_142EB91B0*, Object_142EB91B0_2*, Object_142EB91B0_1*, float);   // 0x0000000142EB91B0
float sub_00000001441EB380(void*);   // 0x00000001441EB380

// 0x0000000142EB5800
bool sub_0000000142EB5800(Object_142EB5800* pArg1, void* pArg2, void* pArg3, Object_142EB91B0_2* pArg4)
{
    bool bLocal1 = false;
    bool bLocal2 = sub_000000014144E670(&pArg1->n1C0) && pArg1->p00;
    bool bLocal3 = false;
    Object_142EB91B0_2 tLocal4;
    tLocal4 = g_0000000147AD76E0;
    void* pLocal5 = pArg1->p08;
    void* pLocal6;
    void* pLocal7 = &pLocal6;
    void* pLocal8 = sub_00000001412AEBD0(pLocal7, &pArg1->n1C8);
    bLocal1 = sub_0000000142EB6BF0(pArg2, pArg3, pLocal8, &pArg1->n34, pLocal5, &tLocal4);
    *pArg4 = tLocal4;
    if (bLocal1 && bLocal2)
    {
        Object_142EB91B0_2 tLocal9;
        tLocal9 = g_0000000147AD76E0;
        void* pLocal10 = pArg1->p00;
        void* pLocal11;
        void* pLocal12 = &pLocal11;
        void* pLocal13 = sub_00000001412AEBD0(pLocal12, &pArg1->n1C0);
        bLocal3 = sub_0000000142EB6BF0(pArg2, pArg3, pLocal13, &pArg1->nB8, pLocal10, &tLocal9);
        if (bLocal3)
        {
            Object_142EB91B0_2 tLocal14;
            Object_142EB91B0 tLocal15;
            tLocal14 = *(Object_142EB91B0_2*)sub_0000000142EB91B0(&tLocal15, &tLocal4, (Object_142EB91B0_1*)(&tLocal9), sub_00000001441EB380(pArg1->p00));
            *pArg4 = tLocal14;
        }
    }
    return bLocal1 && (!bLocal2 || bLocal3);
}
