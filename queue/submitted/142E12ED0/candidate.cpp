// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E12ED0;
struct Object_142E12ED0
{
    unsigned char n00;                      // 0x00
};

extern unsigned char g_000000014B021B5E;   // 0x000000014B021B5E
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
// iblis: differs its result is used here
int sub_000000014230A960(void*);   // 0x000000014230A960
bool sub_0000000142E22630(void*);   // 0x0000000142E22630

// 0x0000000142E12ED0
int sub_0000000142E12ED0(Object_142E12ED0* pArg1)
{
    do
    {
        if (!g_000000014B021B5E && !sub_0000000142E22630(pArg1))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\draw_requests\\rh_ribbon_cpu.h", (void*)"PopcornFX::Drawers::CRibbon_Exec_UVRemap::MappedVertexCount", 334, (void*)"Valid()", (void*)"Valid()", (void*)"Valid()"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021B5E = 1;
            }
        }
    } while (0);
    return sub_000000014230A960(&pArg1->n00);
}
