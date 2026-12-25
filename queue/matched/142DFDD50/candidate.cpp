// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DFDD50;
struct Object_142DFDD50
{
    char _unk0x00[0xE8];
    unsigned char nE8;                      // 0xE8
};

extern unsigned char g_000000014B021B51;   // 0x000000014B021B51
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
bool sub_0000000142DFBB40(void*);   // 0x0000000142DFBB40
void* sub_0000000142E22AB0(void*, void*);   // 0x0000000142E22AB0

// 0x0000000142DFDD50
void* sub_0000000142DFDD50(Object_142DFDD50* pArg1, void* pArg2)
{
    do
    {
        if (!g_000000014B021B51 && sub_0000000142DFBB40(&pArg1->nE8))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\draw_requests\\rh_billboard_cpu.h", (void*)"PopcornFX::Drawers::CBillboard_CPU::EnabledsCollection", 101, (void*)"!m_EnabledsCollection.Empty()", (void*)"!m_EnabledsCollection.Empty()", (void*)"!m_EnabledsCollection.Empty()"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021B51 = 1;
            }
        }
    } while (0);
    void* pLocal1 = &pArg1->nE8;
    sub_0000000142E22AB0(pLocal1, pArg2);
    return pArg2;
}
