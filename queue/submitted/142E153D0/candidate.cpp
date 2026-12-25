// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E153D0;
struct Object_142E153D0
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
};

extern unsigned char g_000000014B021B50;   // 0x000000014B021B50
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
bool sub_0000000142DFBB80(void*);   // 0x0000000142DFBB80
void* sub_0000000142E22B10(void*, void*);   // 0x0000000142E22B10

// 0x0000000142E153D0
void* sub_0000000142E153D0(Object_142E153D0* pArg1, void* pArg2)
{
    do
    {
        if (!g_000000014B021B50 && sub_0000000142DFBB80(&pArg1->nC0))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\draw_requests\\rh_billboard_cpu.h", (void*)"PopcornFX::Drawers::CBillboard_CPU::PositionsCollection", 99, (void*)"!m_PositionsCollection.Empty()", (void*)"!m_PositionsCollection.Empty()", (void*)"!m_PositionsCollection.Empty()"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021B50 = 1;
            }
        }
    } while (0);
    void* pLocal1 = &pArg1->nC0;
    sub_0000000142E22B10(pLocal1, pArg2);
    return pArg2;
}
