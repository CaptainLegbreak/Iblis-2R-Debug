// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E1EFD0;
struct Object_142E1EFD0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

extern unsigned char g_000000014B021B48;   // 0x000000014B021B48
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
// iblis: differs its result is used here

// 0x0000000142E1EFD0
void* sub_0000000142E1EFD0(Object_142E1EFD0* pArg1)
{
    do
    {
        if (!g_000000014B021B48 && !pArg1->p08)
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\draw_requests\\rh_draw_requests.h", (void*)"PopcornFX::Drawers::SBase_DrawRequest::StreamToRender", 172, (void*)"m_StreamToRender != null", (void*)"m_StreamToRender != null", (void*)"m_StreamToRender != null"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021B48 = 1;
            }
        }
    } while (0);
    return pArg1->p08;
}
