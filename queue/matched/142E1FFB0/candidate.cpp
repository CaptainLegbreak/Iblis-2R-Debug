// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E1FFB0;
struct Object_142E1FFB0_1;
struct Object_142E1FFB0_10;
struct Object_142E1FFB0_11;
struct Object_142E1FFB0_12;
struct Object_142E1FFB0_2;
struct Object_142E1FFB0_3;
struct Object_142E1FFB0_4;
struct Object_142E1FFB0_5;
struct Object_142E1FFB0_6;
struct Object_142E1FFB0_7;
struct Object_142E1FFB0_8;
struct Object_142E1FFB0_9;
struct Object_142E1FFB0_12
{
    void* _unk0x00[2];
};
struct Object_142E1FFB0_11
{
    void* _unk0x00[2];
};
struct Object_142E1FFB0_10
{
    void* _unk0x00[2];
};
struct Object_142E1FFB0_9
{
    void* _unk0x00[2];
};
struct Object_142E1FFB0_8
{
    void* _unk0x00[2];
};
struct Object_142E1FFB0_7
{
    void* _unk0x00[2];
};
struct Object_142E1FFB0_6
{
    void* _unk0x00[2];
};
struct Object_142E1FFB0_5
{
    void* _unk0x00[2];
};
struct Object_142E1FFB0_4
{
    void* _unk0x00[2];
};
struct Object_142E1FFB0_3
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB7];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0xB7];
    unsigned char n170;                     // 0x170
    char _unk0x171[0xB7];
    unsigned char n228;                     // 0x228
    char _unk0x229[0xB7];
    unsigned char n2E0;                     // 0x2E0
    char _unk0x2E1[0xB7];
    unsigned char n398;                     // 0x398
    char _unk0x399[0xB7];
    unsigned char n450;                     // 0x450
};
struct Object_142E1FFB0_2
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    Object_142E1FFB0_3* p20;                // 0x20
    char _unk0x28[0x88];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0xF];
    unsigned char nC0;                      // 0xC0
};
struct Object_142E1FFB0_1
{
    void* _unk0x00[2];
};
struct Object_142E1FFB0
{
    char _unk0x00[0x10];
};

extern char g_0000000149A66C28[];   // 0x0000000149A66C28
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
bool sub_0000000141A7AC90(void*, void*, void*, int, void*, void*, void*, ...);   // 0x0000000141A7AC90
void* sub_0000000141B9E210(void*, void*);   // 0x0000000141B9E210
int sub_0000000142D9DE90(void*);   // 0x0000000142D9DE90
void* sub_0000000142DA4E30();   // 0x0000000142DA4E30
void* sub_0000000142DAAC30(void*, void*, void*);   // 0x0000000142DAAC30
void* sub_0000000142DAACF0(void*, void*, void*);   // 0x0000000142DAACF0
void* sub_0000000142DE3DE0(void*, void*);   // 0x0000000142DE3DE0
void* sub_0000000142DE3E40(void*, void*);   // 0x0000000142DE3E40
void sub_0000000142DEE5B0();   // 0x0000000142DEE5B0
void sub_0000000142DEE5B8();   // 0x0000000142DEE5B8
void sub_0000000142DEE5C4();   // 0x0000000142DEE5C4
void* sub_0000000142DF0140(void*);   // 0x0000000142DF0140
void* sub_0000000142DF3640(void*);   // 0x0000000142DF3640
void* sub_0000000142DF3650(void*);   // 0x0000000142DF3650
void* sub_0000000142DF3660(void*);   // 0x0000000142DF3660
void* sub_0000000142DF3670(void*);   // 0x0000000142DF3670
void* sub_0000000142DF3680(void*);   // 0x0000000142DF3680
void* sub_0000000142DF3690(void*);   // 0x0000000142DF3690
void* sub_0000000142DF36A0(void*);   // 0x0000000142DF36A0
void sub_0000000142E1D0D0(void*, void*);   // 0x0000000142E1D0D0

// 0x0000000142E1FFB0
bool sub_0000000142E1FFB0(Object_142E1FFB0_2* pArg1)
{
    Object_142E1FFB0 tLocal1;
    static int s_n149A66C44 = sub_0000000142D9DE90(sub_0000000141B9E210(&tLocal1, (void*)"FrameCollector::UpdateThread_BeginCollectFrame"));
    Object_142E1FFB0_1 tLocal2;
    sub_000000014033A3B0(&tLocal2, g_0000000149A66C28, 1);
    unsigned char nLocal3;
    if (!pArg1->p18)
    {
        unsigned char nLocal4;
        if (sub_0000000141A7AC90(sub_0000000142DA4E30(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_frame_collector.inl", (void*)"PopcornFX::TFrameCollector<class PopcornBatchTypes,class PopcornFX::CBillboardingBatchesManager_Default<class PopcornBatchTypes> >::UpdateThread_BeginCollectFrame", 216, (void*)"m_FramePool != null", (void*)"m_FramePool != null", (void*)"FramePool not initialized, make sure to call UpdateThread_Initialize()"))
        {
            __debugbreak();
            nLocal4 = 0;
        }
        else
            nLocal4 = 0;
        nLocal3 = nLocal4;
    }
    else
        nLocal3 = 1;
    if (!nLocal3)
    {
        bool bLocal5 = false;
        sub_000000014033AAB0(&tLocal2);
        return bLocal5;
    }
    if (pArg1->p20)
    {
        void* pLocal6 = pArg1->p18;
        sub_0000000142E1D0D0(pLocal6, &pArg1->p20);
    }
    pArg1->p20 = (Object_142E1FFB0_3*)sub_0000000142DF0140(pArg1->p18);
    if (!pArg1->p20)
    {
        bool bLocal7 = false;
        sub_000000014033AAB0(&tLocal2);
        return bLocal7;
    }
    Object_142E1FFB0_4 tLocal8;
    void* pLocal9 = sub_0000000142DAACF0(&tLocal8, pArg1, (void*)sub_0000000142DEE5B0);
    sub_0000000142DE3E40(sub_0000000142DF3640(&pArg1->p20->n00), pLocal9);
    Object_142E1FFB0_5 tLocal10;
    void* pLocal11 = sub_0000000142DAACF0(&tLocal10, pArg1, (void*)sub_0000000142DEE5B0);
    sub_0000000142DE3E40(sub_0000000142DF3680(&pArg1->p20->nB8), pLocal11);
    Object_142E1FFB0_6 tLocal12;
    void* pLocal13 = sub_0000000142DAACF0(&tLocal12, pArg1, (void*)sub_0000000142DEE5B0);
    sub_0000000142DE3E40(sub_0000000142DF3670(&pArg1->p20->n170), pLocal13);
    Object_142E1FFB0_7 tLocal14;
    void* pLocal15 = sub_0000000142DAACF0(&tLocal14, pArg1, (void*)sub_0000000142DEE5B0);
    sub_0000000142DE3E40(sub_0000000142DF36A0(&pArg1->p20->n228), pLocal15);
    Object_142E1FFB0_8 tLocal16;
    void* pLocal17 = sub_0000000142DAACF0(&tLocal16, pArg1, (void*)sub_0000000142DEE5B0);
    sub_0000000142DE3E40(sub_0000000142DF3650(&pArg1->p20->n2E0), pLocal17);
    Object_142E1FFB0_9 tLocal18;
    void* pLocal19 = sub_0000000142DAACF0(&tLocal18, pArg1, (void*)sub_0000000142DEE5B0);
    sub_0000000142DE3E40(sub_0000000142DF3660(&pArg1->p20->n398), pLocal19);
    Object_142E1FFB0_10 tLocal20;
    void* pLocal21 = sub_0000000142DAACF0(&tLocal20, pArg1, (void*)sub_0000000142DEE5B0);
    sub_0000000142DE3E40(sub_0000000142DF3690(&pArg1->p20->n450), pLocal21);
    Object_142E1FFB0_11 tLocal22;
    sub_0000000142DE3E40(&pArg1->nB0, sub_0000000142DAACF0(&tLocal22, pArg1, (void*)sub_0000000142DEE5C4));
    Object_142E1FFB0_12 tLocal23;
    sub_0000000142DE3DE0(&pArg1->nC0, sub_0000000142DAAC30(&tLocal23, pArg1, (void*)sub_0000000142DEE5B8));
    bool bLocal24 = true;
    sub_000000014033AAB0(&tLocal2);
    return bLocal24;
}
