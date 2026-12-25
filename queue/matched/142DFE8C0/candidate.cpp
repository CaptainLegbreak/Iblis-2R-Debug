// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DFE8C0;
struct Object_142DFE8C0_1;
struct Object_142DFE8C0_2;
struct Object_142E5F500_2;
struct Object_142DFE8C0_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual bool Slot8(void*, bool, void*);
};
struct Object_142DFE8C0_1
{
    char _unk0x00[0x10];
};
struct Object_142DFE8C0
{
    char _unk0x00[0x10];
};
struct Object_142E5F500_2
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
    char _unk0x61[0xF];
    unsigned char n70;                      // 0x70
};

extern char g_0000000149A66E08[];   // 0x0000000149A66E08
extern unsigned char g_000000014B021E64;   // 0x000000014B021E64
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
bool sub_0000000141A459A0(void*);   // 0x0000000141A459A0
// iblis: differs its verified types are not declared in this unit
int sub_0000000141A5D650(void*);   // 0x0000000141A5D650
void* sub_0000000141B9E210(void*, void*);   // 0x0000000141B9E210
int sub_0000000142D9DE90(void*);   // 0x0000000142D9DE90
void sub_0000000142DC9B10(void*, int, void*, void*, int, void*);   // 0x0000000142DC9B10
void* sub_0000000142DE6AD0(void*, unsigned int);   // 0x0000000142DE6AD0
void* sub_0000000142DE7700(void*, int);   // 0x0000000142DE7700
int sub_0000000142DF6C40(void*);   // 0x0000000142DF6C40
int sub_0000000142DF70F0(void*);   // 0x0000000142DF70F0
void* sub_0000000142E04750(void*);   // 0x0000000142E04750
void* sub_0000000142E179D0(void*, unsigned int);   // 0x0000000142E179D0
void* sub_0000000142E17B40(void*, unsigned int);   // 0x0000000142E17B40
void* sub_0000000142E2EC90(void*, void*, void*);   // 0x0000000142E2EC90
void sub_0000000142E5F500(Object_142E5F500_2*, void*);   // 0x0000000142E5F500

// 0x0000000142DFE8C0
void sub_0000000142DFE8C0(Object_142E5F500_2* pArg1, void* pArg2, unsigned char nArg3)
{
    Object_142DFE8C0 tLocal1;
    static int s_n149A66E24 = sub_0000000142D9DE90(sub_0000000141B9E210(&tLocal1, (void*)"TBillboardingBatchesManager::FlushPendingDeleteCaches"));
    Object_142DFE8C0_1 tLocal2;
    sub_000000014033A3B0(&tLocal2, g_0000000149A66E08, 1);
    unsigned int nLocal3 = sub_0000000142DF70F0(pArg2);
    for (unsigned int nLocal4 = 0; nLocal4 < nLocal3; ++nLocal4)
    {
        void* pLocal5 = sub_0000000142DE7700(pArg2, nLocal4);
        for (unsigned int nLocal6 = 0; nLocal6 < sub_0000000142DF6C40(&pArg1->n60); ++nLocal6)
        {
            unsigned char nLocal7 = 0;
            void* pLocal8 = &pArg1->n60;
            Object_142DFE8C0_2* pLocal9 = *(Object_142DFE8C0_2**)sub_0000000142DE6AD0(pLocal8, nLocal6);
            if (pLocal9->Slot8(pLocal5, *(bool*)&nArg3, &nLocal7))
            {
                if (nLocal7)
                {
                    void* pLocal10 = &pArg1->n60;
                    sub_0000000142E5F500(pArg1, *(void**)sub_0000000142DE6AD0(pLocal10, nLocal6));
                    void* pLocal11 = &pArg1->n60;
                    sub_0000000142DC9B10(*(void**)sub_0000000142DE6AD0(pLocal11, nLocal6), 0, (void*)"Diablo2", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_billboarding_batches_manager.inl", 246, (void*)"void __cdecl PopcornFX::TBillboardingBatchesManager<class PopcornBatchTypes>::FlushPendingDeleteCaches(const class PopcornFX::TMemoryView<class PopcornFX::TRefPtr<class PopcornFX::IRendererCacheBase const > > &,bool)");
                    void* pLocal12 = &pArg1->n60;
                    unsigned int nLocal13 = nLocal6;
                    --nLocal6;
                    sub_0000000142E179D0(pLocal12, nLocal13);
                }
                break;
            }
            do
            {
                if (!g_000000014B021E64 && nLocal7)
                {
                    switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_billboarding_batches_manager.inl", (void*)"PopcornFX::TBillboardingBatchesManager<class PopcornBatchTypes>::FlushPendingDeleteCaches", 251, (void*)"!destroyBatch", (void*)"!destroyBatch", (void*)"!destroyBatch"))
                    {
                    case 0:
                        __debugbreak();
                        break;
                    case 1:
                        g_000000014B021E64 = 1;
                    }
                }
            } while (0);
        }
        int nLocal14;
        sub_0000000142E2EC90(pArg1, &nLocal14, sub_0000000142E04750(pLocal5));
        if (sub_0000000141A459A0(&nLocal14))
        {
            void* pLocal15 = &pArg1->n70;
            sub_0000000142E17B40(pLocal15, sub_0000000141A5D650(&nLocal14));
        }
    }
    sub_000000014033AAB0(&tLocal2);
}
