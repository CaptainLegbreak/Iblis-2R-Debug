// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E581B0;
struct Object_142E581B0_1;
struct Object_142E581B0_2;
struct Object_142E581B0_3;
struct Object_142E581B0_4;
struct Object_142E581B0_5;
struct Object_142E581B0_6;
struct Object_142E581B0_6
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_142E581B0_5
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_142E581B0_4
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_142E581B0_3
{
    void* _unk0x00[2];
};
struct Object_142E581B0_2
{
    char _unk0x00[0x2C0];
    unsigned char n2C0;                     // 0x2C0
};
struct Object_142E581B0_1
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
    char _unk0x61[0xF];
    unsigned char n70;                      // 0x70
};
struct Object_142E581B0
{
    void* _unk0x00[2];
};

extern unsigned char g_000000014B022005;   // 0x000000014B022005
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
bool sub_0000000141A459A0(void*);   // 0x0000000141A459A0
// iblis: differs its verified types are not declared in this unit
void* sub_0000000141A59FD0(void*, void*);   // 0x0000000141A59FD0
void sub_0000000141A5BBC0(void*);   // 0x0000000141A5BBC0
bool sub_0000000141A7AC00(void*, void*, void*, int, void*, void*, void*);   // 0x0000000141A7AC00
void* sub_0000000141B04620(void*);   // 0x0000000141B04620
void sub_0000000141C8EE30(void*);   // 0x0000000141C8EE30
void* sub_0000000141C8F350(void*);   // 0x0000000141C8F350
void* sub_0000000141C8F780(void*, void*);   // 0x0000000141C8F780
void* sub_0000000141C90D70(void*, void*);   // 0x0000000141C90D70
bool sub_0000000142110580(void*, void*);   // 0x0000000142110580
bool sub_0000000142110710(void*, void*);   // 0x0000000142110710
void* sub_0000000142111720(void*);   // 0x0000000142111720
void* sub_0000000142111AE0(void*);   // 0x0000000142111AE0
void* sub_000000014214D750(void*, void*);   // 0x000000014214D750
void* sub_000000014214D780(void*, void*);   // 0x000000014214D780
void* sub_0000000142DA50A0();   // 0x0000000142DA50A0
void* sub_0000000142DAAC70(void*, void*, void*);   // 0x0000000142DAAC70
bool sub_0000000142DAF260(void*, void*);   // 0x0000000142DAF260
void* sub_0000000142DB1D60(void*, void*, void*);   // 0x0000000142DB1D60
bool sub_0000000142DE5460(void*, void*);   // 0x0000000142DE5460
void sub_0000000142E2DBD0(void*, void*);   // 0x0000000142E2DBD0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142E581B0
void sub_0000000142E581B0(Object_142E581B0_1* pArg1, void* pArg2)
{
    if (sub_0000000141B04620(pArg2))
    {
        Object_142E581B0 tLocal1;
        void* pLocal2 = sub_0000000142DAAC70(&tLocal1, pArg1, (void*)sub_0000000142E2DBD0);
        sub_0000000141C8F780(&((Object_142E581B0_2*)sub_0000000141B04620(pArg2))->n2C0, pLocal2);
        void* pLocal3;
        sub_0000000141A59FD0(&pLocal3, &pArg1->n70);
        void* pLocal4 = sub_0000000141B04620(pArg2);
        Object_142E581B0_3 tLocal5;
        sub_0000000141C90D70(pLocal4, &tLocal5);
        Object_142E581B0_3* pLocal6 = &tLocal5;
        void* pLocal7;
        sub_000000014214D750(pLocal6, &pLocal7);
        void* pLocal8;
        sub_000000014214D780(pLocal6, &pLocal8);
        for (; sub_0000000142110710(&pLocal7, &pLocal8); sub_0000000142111AE0(&pLocal7))
        {
            void* pLocal9 = sub_0000000142111720(&pLocal7);
            do
            {
                if (!g_000000014B022005 && !sub_0000000142110580(pLocal9, nullptr))
                {
                    switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_frame_collector.inl", (void*)"PopcornFX::TFrameCollector<class PopcornBatchTypes,class PopcornFX::CBillboardingBatchesManager_Default<class PopcornBatchTypes> >::_OnMediumDestroyed", 160, (void*)"renderer != null", (void*)"renderer != null", (void*)"renderer != null"))
                    {
                    case 0:
                        __debugbreak();
                        break;
                    case 1:
                        g_000000014B022005 = 1;
                    }
                }
            } while (0);
            void* pLocal10;
            void* pLocal11;
            if ((pLocal11 = &((Object_142E581B0_4*)sub_0000000141C8F350(pLocal9))->n18, sub_0000000142DE5460(pLocal11, nullptr)) || (pLocal10 = &pArg1->n60, sub_0000000142DAF260(pLocal10, &((Object_142E581B0_5*)sub_0000000141C8F350(pLocal9))->n18)))
                continue;
            void* pLocal12 = &pArg1->n60;
            int nLocal13;
            unsigned char nLocal14;
            if (!sub_0000000141A459A0(sub_0000000142DB1D60(pLocal12, &nLocal13, &((Object_142E581B0_6*)sub_0000000141C8F350(pLocal9))->n18)))
            {
                unsigned char nLocal15;
                if (sub_0000000141A7AC00(sub_0000000142DA50A0(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_frame_collector.inl", (void*)"PopcornFX::TFrameCollector<class PopcornBatchTypes,class PopcornFX::CBillboardingBatchesManager_Default<class PopcornBatchTypes> >::_OnMediumDestroyed", 164, (void*)"m_PendingDeleteCaches.PushBack(renderer->m_RendererCache).Valid()", (void*)"m_PendingDeleteCaches.PushBack(renderer->m_RendererCache).Valid()", (void*)"m_PendingDeleteCaches.PushBack(renderer->m_RendererCache).Valid()"))
                {
                    __debugbreak();
                    nLocal15 = 0;
                }
                else
                    nLocal15 = 0;
                nLocal14 = nLocal15;
            }
            else
                nLocal14 = 1;
        }
        sub_0000000141C8EE30(&tLocal5);
        sub_0000000141A5BBC0(&pLocal3);
    }
}
