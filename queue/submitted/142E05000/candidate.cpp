// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E05000;
struct Object_142E05000
{
    char _unk0x00[0xA8];
    unsigned char nA8;                      // 0xA8
};

extern unsigned char g_000000014B021B5B;   // 0x000000014B021B5B
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
bool sub_0000000141CB3DE0(void*);   // 0x0000000141CB3DE0

// 0x0000000142E05000
void* sub_0000000142E05000(Object_142E05000* pArg1)
{
    do
    {
        if (!g_000000014B021B5B && sub_0000000141CB3DE0(&pArg1->nA8))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\draw_requests\\rh_ribbon_cpu.h", (void*)"PopcornFX::Drawers::CRibbon_CPU::IndexList", 174, (void*)"!m_IndexList.Empty()", (void*)"!m_IndexList.Empty()", (void*)"!m_IndexList.Empty()"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021B5B = 1;
            }
        }
    } while (0);
    return &pArg1->nA8;
}
