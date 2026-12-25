// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E22CD0;
struct Object_142E22CD0
{
    char _unk0x00[0x170];
    void* p170;                             // 0x170
};

extern unsigned char g_000000014B021B5F;   // 0x000000014B021B5F
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
// iblis: differs its result is used here

// 0x0000000142E22CD0
void* sub_0000000142E22CD0(Object_142E22CD0* pArg1)
{
    do
    {
        if (!g_000000014B021B5F && !pArg1->p170)
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\draw_requests\\rh_ribbon_cpu.h", (void*)"PopcornFX::Drawers::CRibbon_Exec_FillSortIndices::WorkingBuffer", 359, (void*)"m_WorkingBuffer != null", (void*)"m_WorkingBuffer != null", (void*)"m_WorkingBuffer != null"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021B5F = 1;
            }
        }
    } while (0);
    return pArg1->p170;
}
