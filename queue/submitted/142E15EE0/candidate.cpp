// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DE7680;
struct Object_142E15EE0;
struct Object_142E15EE0_1;
struct Object_142E15EE0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
};
struct Object_142E15EE0
{
    char _unk0x00[0x520];
};

extern unsigned char g_000000014B021FDF;   // 0x000000014B021FDF
extern unsigned char g_000000014B021FE0;   // 0x000000014B021FE0
extern unsigned char g_000000014B021FE1;   // 0x000000014B021FE1
extern unsigned char g_000000014B021FE2;   // 0x000000014B021FE2
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
bool sub_0000000141B46BD0(void*);   // 0x0000000141B46BD0
int sub_0000000141B471F0(void*, unsigned char);   // 0x0000000141B471F0
void* sub_0000000142DE7680(Object_142DE7680**, int);   // 0x0000000142DE7680
void* sub_0000000142DE76C0(void*, int);   // 0x0000000142DE76C0
void Clear(void*);   // 0x0000000142DF55D0
int sub_0000000142DF70D0(void*);   // 0x0000000142DF70D0
void* sub_0000000142DF7280(void*);   // 0x0000000142DF7280

// 0x0000000142E15EE0
int sub_0000000142E15EE0(Object_142E15EE0_1* pArg1, Object_142E15EE0* pArg2)
{
    do
    {
        if (!g_000000014B021FDF && !pArg2)
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_frame_data.h", (void*)"PopcornFX::TParticleCollectedFrameToRenderPool<3>::ReleaseFrame", 140, (void*)"frame != null", (void*)"frame != null", (void*)"frame != null"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021FDF = 1;
            }
        }
    } while (0);
    Clear(pArg2);
    unsigned int nLocal1 = (unsigned int)(pArg2 - (Object_142E15EE0*)sub_0000000142DF7280(&pArg1->n00));
    do
    {
        if (!g_000000014B021FE0 && nLocal1 >= sub_0000000142DF70D0(&pArg1->n10))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_frame_data.h", (void*)"PopcornFX::TParticleCollectedFrameToRenderPool<3>::ReleaseFrame", 144, (void*)"id < m_SlotUsed.Count()", (void*)"id < m_SlotUsed.Count()", (void*)"id < m_SlotUsed.Count()"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021FE0 = 1;
            }
        }
    } while (0);
    do
    {
        Object_142E15EE0_1* pLocal2;
        if (!g_000000014B021FE1 && (void*)(pLocal2 = pArg1, sub_0000000142DE7680((Object_142DE7680**)pLocal2, nLocal1)) != (void*)pArg2)
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_frame_data.h", (void*)"PopcornFX::TParticleCollectedFrameToRenderPool<3>::ReleaseFrame", 145, (void*)"&(m_Pool[id]) == frame", (void*)"&(m_Pool[id]) == frame", (void*)"&(m_Pool[id]) == frame"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021FE1 = 1;
            }
        }
    } while (0);
    do
    {
        void* pLocal3;
        if (!g_000000014B021FE2 && sub_0000000141B46BD0((pLocal3 = &pArg1->n10, sub_0000000142DE76C0(pLocal3, nLocal1))) != true)
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_frame_data.h", (void*)"PopcornFX::TParticleCollectedFrameToRenderPool<3>::ReleaseFrame", 146, (void*)"m_SlotUsed[id].Load() == true", (void*)"m_SlotUsed[id].Load() == true", (void*)"m_SlotUsed[id].Load() == true"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021FE2 = 1;
            }
        }
    } while (0);
    void* pLocal4 = &pArg1->n10;
    void* pLocal5 = sub_0000000142DE76C0(pLocal4, nLocal1);
    return sub_0000000141B471F0(pLocal5, 0);
}
