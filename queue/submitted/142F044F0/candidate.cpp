// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_142F044F0)(void*, void*, void*);
struct Object_142F044F0;
struct Object_142F044F0_1;
struct Object_142F044F0_2;
struct RenderGraph;
struct RenderGraphResourcePool;
struct sub_0000000142E707A0_Record;
struct Object_142F044F0_2
{
    char _unk0x00[0x228];
    Fn_142F044F0 p228;                      // 0x228
};
struct Object_142F044F0_1
{
    char _unk0x00[0x58];
    int n58;                                // 0x58
    char _unk0x5C[0x1DC];
    void* p238;                             // 0x238
    char _unk0x240[0x10];
    void* p250;                             // 0x250
    void* p258;                             // 0x258
    void* p260;                             // 0x260
    void* p268;                             // 0x268
    RenderGraph* p270;                      // 0x270
    Object_142F044F0_1* p278;               // 0x278
};
struct Object_142F044F0
{
    void* _unk0x00[3];
};
struct RenderGraph
{
    char _unk0x00[0x5948];
    unsigned char n5948;                    // 0x5948
    char _unk0x5949[0x617];
    void* p5F60;                            // 0x5F60
};
struct RenderGraphResourcePool
{
    void* GetCmdList(unsigned char);   // 0x00000001431E3320
};
struct sub_0000000142E707A0_Record
{
    char _unk0x00[0x10];
    Object_142F044F0_2** p10;               // 0x10
};

extern char g_0000000147B12E20[];   // 0x0000000147B12E20
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000141024610(void*);   // 0x0000000141024610
void* sub_0000000141430210(void*, void*);   // 0x0000000141430210
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
int sub_0000000142F0F230(int);   // 0x0000000142F0F230
int sub_0000000142F0F240(int, int);   // 0x0000000142F0F240
void* sub_00000001431E3070(void*, int);   // 0x00000001431E3070
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001431E34F0(void*, unsigned char);   // 0x00000001431E34F0

// 0x0000000142F044F0
void PrepareContext(RenderGraph* pArg1, Object_142F044F0_1* pArg2, unsigned char nArg3)
{
    Object_142F044F0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000147B12E20, 1);
    pArg2->p270 = pArg1;
    pArg2->p278 = pArg2;
    if (sub_0000000142F0F230(sub_0000000142F0F240(pArg2->n58, 1)))
    {
        RenderGraphResourcePool* pLocal2 = (RenderGraphResourcePool*)(&pArg1->n5948);
        pArg2->p250 = pLocal2->GetCmdList(nArg3);
        Object_142F044F0_2** pLocal3 = sub_0000000142B782F0()->p10;
        Fn_142F044F0 pLocal4 = (*pLocal3)->p228;
        void* pLocal5;
        void* pLocal6 = &pLocal5;
        void* pLocal7 = *(void**)sub_0000000141430210(pLocal6, pArg2->p238);
        void* pLocal8 = pLocal7;
        void* pLocal9 = sub_0000000141024610(pArg2->p250);
        pLocal4(pLocal3, pLocal9, pLocal8);
    }
    else if (sub_0000000142F0F230(sub_0000000142F0F240(pArg2->n58, 2)))
    {
        void* pLocal10 = &pArg1->n5948;
        pArg2->p258 = sub_00000001431E34F0(pLocal10, nArg3);
    }
    if (sub_0000000142F0F230(sub_0000000142F0F240(pArg2->n58, 4)))
    {
        void* pLocal11 = &pArg1->n5948;
        pArg2->p260 = sub_00000001431E3070(pLocal11, 0);
    }
    else if (sub_0000000142F0F230(sub_0000000142F0F240(pArg2->n58, 8)))
    {
        void* pLocal12 = &pArg1->n5948;
        pArg2->p260 = sub_00000001431E3070(pLocal12, 1);
    }
    if (sub_0000000142F0F230(sub_0000000142F0F240(pArg2->n58, 16)))
        pArg2->p268 = pArg1->p5F60;
    sub_000000014033AAB0(&tLocal1);
}
