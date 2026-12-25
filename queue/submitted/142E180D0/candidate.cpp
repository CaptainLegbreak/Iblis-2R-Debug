// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E180D0;
struct Object_142E180D0
{
    char _unk0x00[0xB0];
    unsigned char nB0;                      // 0xB0
};

extern unsigned char g_000000014B021B59;   // 0x000000014B021B59
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
bool sub_0000000141CB3DE0(void*);   // 0x0000000141CB3DE0
void* sub_00000001428949F0(void*, void*);   // 0x00000001428949F0

// 0x0000000142E180D0
void* sub_0000000142E180D0(Object_142E180D0* pArg1, void* pArg2)
{
    do
    {
        if (!g_000000014B021B59 && sub_0000000141CB3DE0(&pArg1->nB0))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\draw_requests\\rh_copystream_cpu.h", (void*)"PopcornFX::Drawers::CCopyStream_CPU::RenderedParticleCountsCollection", 89, (void*)"!m_RenderedParticleCountsCollection.Empty()", (void*)"!m_RenderedParticleCountsCollection.Empty()", (void*)"!m_RenderedParticleCountsCollection.Empty()"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021B59 = 1;
            }
        }
    } while (0);
    void* pLocal1 = &pArg1->nB0;
    sub_00000001428949F0(pLocal1, pArg2);
    return pArg2;
}
