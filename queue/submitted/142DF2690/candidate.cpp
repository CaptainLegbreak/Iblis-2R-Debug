// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_142DF2690)(void*, void*, bool);
struct Object_142DF2690;
struct Object_142DF2690_1;
struct Object_142DF2690_2;
struct Object_142DF2690_3;
struct Object_142DF2690_4;
struct Object_142DF2690_5;
struct Object_142DF2690_5
{
    char _unk0x00[0x10];
};
struct Object_142DF2690_4
{
    char _unk0x00[0x8];
    Fn_142DF2690 p08;                       // 0x08
};
struct Object_142DF2690_3
{
    char _unk0x00[0x508];
    unsigned char n508;                     // 0x508
    char _unk0x509[0xF];
    unsigned char n518;                     // 0x518
};
struct Object_142DF2690_2
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    char _unk0x20[0x8];
    Object_142DF2690_3* p28;                // 0x28
    unsigned char n30;                      // 0x30
    char _unk0x31[0x6F];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x7];
    Object_142DF2690_4* pA8;                // 0xA8
};
struct Object_142DF2690_1
{
    char _unk0x00[0x10];
};
struct Object_142DF2690
{
    char _unk0x00[0x10];
};

extern char g_0000000149A66C78[];   // 0x0000000149A66C78
extern unsigned char g_000000014B021E1C;   // 0x000000014B021E1C
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
void* sub_0000000141A59FD0(void*, void*);   // 0x0000000141A59FD0
void sub_0000000141A5BBC0(void*);   // 0x0000000141A5BBC0
void* sub_0000000141B9E210(void*, void*);   // 0x0000000141B9E210
int sub_0000000142D9DE90(void*);   // 0x0000000142D9DE90
void sub_0000000142DE18E0(void*);   // 0x0000000142DE18E0
void* sub_0000000142DE8320(void*, void*);   // 0x0000000142DE8320
void sub_0000000142DF3EC0(void*);   // 0x0000000142DF3EC0
bool sub_0000000142DFBB00(void*);   // 0x0000000142DFBB00
void sub_0000000142E1D0D0(void*, void*);   // 0x0000000142E1D0D0

// 0x0000000142DF2690
void* sub_0000000142DF2690(Object_142DF2690_2* pArg1, Object_142DF2690_3* pArg2, unsigned char nArg3)
{
    Object_142DF2690 tLocal1;
    static int s_n149A66C94 = sub_0000000142D9DE90(sub_0000000141B9E210(&tLocal1, (void*)"FrameCollector::BuildNewFrame"));
    Object_142DF2690_1 tLocal2;
    sub_000000014033A3B0(&tLocal2, g_0000000149A66C78, 1);
    if (!pArg1->p18)
    {
        void* pLocal3 = nullptr;
        sub_000000014033AAB0(&tLocal2);
        return pLocal3;
    }
    if (!pArg2)
    {
        void* pLocal4 = nullptr;
        sub_000000014033AAB0(&tLocal2);
        return pLocal4;
    }
    Object_142DF2690_3* pLocal5 = nullptr;
    void* pLocal6;
    sub_0000000141A59FD0(&pLocal6, &pArg1->n30);
    if (pArg1->p28 && nArg3)
    {
        void* pLocal7 = pArg1->p18;
        sub_0000000142E1D0D0(pLocal7, &pArg1->p28);
    }
    else
        pLocal5 = pArg1->p28;
    if (pLocal5 && !sub_0000000142DFBB00(&pLocal5->n508))
    {
        void* pLocal8 = &pArg1->pA8;
        Fn_142DF2690 pLocal9 = pArg1->pA8->p08;
        void* pLocal10 = &pLocal5->n508;
        Object_142DF2690_5 tLocal11;
        sub_0000000142DE8320(pLocal10, &tLocal11);
        pLocal9(pLocal8, &tLocal11, true);
        sub_0000000142DE18E0(&tLocal11);
        sub_0000000142DF3EC0(&pLocal5->n508);
    }
    pArg1->p28 = pArg2;
    pArg1->p28->n518 = 1;
    pArg1->nA0 = 1;
    do
    {
        if (!g_000000014B021E1C && pLocal5 == pArg1->p28)
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_frame_collector.inl", (void*)"PopcornFX::TFrameCollector<class PopcornBatchTypes,class PopcornFX::CBillboardingBatchesManager_Default<class PopcornBatchTypes> >::BuildNewFrame", 333, (void*)"previousFrame != m_Collected", (void*)"previousFrame != m_Collected", (void*)"previousFrame != m_Collected"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021E1C = 1;
            }
        }
    } while (0);
    sub_0000000141A5BBC0(&pLocal6);
    Object_142DF2690_3* pLocal12 = pLocal5;
    sub_000000014033AAB0(&tLocal2);
    return pLocal12;
}
