// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E209C0;
struct Object_142E209C0_1;
struct Object_142E209C0_2;
struct Object_142E209C0_2
{
    void* _unk0x00[2];
};
struct Object_142E209C0_1
{
    char _unk0x00[0x508];
    unsigned char n508;                     // 0x508
};
struct Object_142E209C0
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    char _unk0x28[0x38];
    unsigned char n60;                      // 0x60
    char _unk0x61[0xF];
    unsigned char n70;                      // 0x70
};

extern unsigned char g_000000014B021E15;   // 0x000000014B021E15
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
void* sub_0000000141A59FD0(void*, void*);   // 0x0000000141A59FD0
void sub_0000000141A5BBC0(void*);   // 0x0000000141A5BBC0
void sub_0000000142DB1100(void*, void*);   // 0x0000000142DB1100
void sub_0000000142DB12E0(void*, void*);   // 0x0000000142DB12E0
bool sub_0000000142DFBB00(void*);   // 0x0000000142DFBB00

// 0x0000000142E209C0
void* sub_0000000142E209C0(Object_142E209C0* pArg1)
{
    if (!pArg1->p18)
        return nullptr;
    if (!pArg1->p20)
        return nullptr;
    Object_142E209C0_1* pLocal1 = nullptr;
    sub_0000000142DB1100(&pArg1->p20, &pLocal1);
    if (pLocal1)
    {
        Object_142E209C0_2 tLocal2;
        sub_0000000141A59FD0(&tLocal2, &pArg1->n70);
        do
        {
            if (!g_000000014B021E15 && !sub_0000000142DFBB00(&pLocal1->n508))
            {
                switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_frame_collector.inl", (void*)"PopcornFX::TFrameCollector<class PopcornBatchTypes,class PopcornFX::CBillboardingBatchesManager_Default<class PopcornBatchTypes> >::UpdateThread_GetLastCollectedFrame", 272, (void*)"frameToRender->m_PendingDeleteRendererCaches.Empty()", (void*)"frameToRender->m_PendingDeleteRendererCaches.Empty()", (void*)"frameToRender->m_PendingDeleteRendererCaches.Empty()"))
                {
                case 0:
                    __debugbreak();
                    break;
                case 1:
                    g_000000014B021E15 = 1;
                }
            }
        } while (0);
        sub_0000000142DB12E0(&pLocal1->n508, &pArg1->n60);
        sub_0000000141A5BBC0(&tLocal2);
    }
    return pLocal1;
}
