// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E1E400;
struct Object_142E1E400
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};

extern unsigned char g_000000014B021B56;   // 0x000000014B021B56
extern unsigned char g_000000014B021B57;   // 0x000000014B021B57
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
bool sub_0000000142DFBB80(void*);   // 0x0000000142DFBB80
bool sub_0000000142E1E400(Object_142E1E400*);   // 0x0000000142E1E400
void* sub_0000000142E22B10(void*, void*);   // 0x0000000142E22B10

// 0x0000000142E154C0
void* sub_0000000142E154C0(Object_142E1E400* pArg1, void* pArg2)
{
    do
    {
        if (!g_000000014B021B56 && !sub_0000000142E1E400(pArg1))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\draw_requests\\rh_copystream_cpu.h", (void*)"PopcornFX::Drawers::CCopyStream_CPU::PositionsCollection", 86, (void*)"SortByCameraDist()", (void*)"SortByCameraDist()", (void*)"SortByCameraDist()"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021B56 = 1;
            }
        }
    } while (0);
    do
    {
        if (!g_000000014B021B57 && sub_0000000142DFBB80(&pArg1->n80))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\draw_requests\\rh_copystream_cpu.h", (void*)"PopcornFX::Drawers::CCopyStream_CPU::PositionsCollection", 86, (void*)"!m_PositionsCollection.Empty()", (void*)"!m_PositionsCollection.Empty()", (void*)"!m_PositionsCollection.Empty()"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021B57 = 1;
            }
        }
    } while (0);
    void* pLocal1 = &pArg1->n80;
    sub_0000000142E22B10(pLocal1, pArg2);
    return pArg2;
}
