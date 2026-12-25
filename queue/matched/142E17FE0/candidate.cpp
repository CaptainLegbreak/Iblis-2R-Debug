// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E17FE0;
struct Object_142E17FE0
{
    char _unk0x00[0xF8];
    unsigned char nF8;                      // 0xF8
};

extern unsigned char g_000000014B021B52;   // 0x000000014B021B52
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
bool sub_0000000141CB3DE0(void*);   // 0x0000000141CB3DE0
void* sub_00000001428949F0(void*, void*);   // 0x00000001428949F0

// 0x0000000142E17FE0
void* sub_0000000142E17FE0(Object_142E17FE0* pArg1, void* pArg2)
{
    do
    {
        if (!g_000000014B021B52 && sub_0000000141CB3DE0(&pArg1->nF8))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\draw_requests\\rh_billboard_cpu.h", (void*)"PopcornFX::Drawers::CBillboard_CPU::RenderedParticleCountsCollection", 102, (void*)"!m_RenderedParticleCountsCollection.Empty()", (void*)"!m_RenderedParticleCountsCollection.Empty()", (void*)"!m_RenderedParticleCountsCollection.Empty()"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021B52 = 1;
            }
        }
    } while (0);
    void* pLocal1 = &pArg1->nF8;
    sub_00000001428949F0(pLocal1, pArg2);
    return pArg2;
}
