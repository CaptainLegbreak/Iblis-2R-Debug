// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E12B60;
struct Object_142E12B60
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

extern unsigned char g_000000014B021B54;   // 0x000000014B021B54
int sub_0000000141559AF0(void*);   // 0x0000000141559AF0
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
bool sub_0000000142E216C0(void*);   // 0x0000000142E216C0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142E12B60
int sub_0000000142E12B60(Object_142E12B60* pArg1)
{
    do
    {
        if (!g_000000014B021B54 && !sub_0000000142E216C0(pArg1))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\draw_requests\\rh_billboard_cpu.h", (void*)"PopcornFX::Drawers::CBillboard_Exec_PositionsNormals::MappedVertexCount", 238, (void*)"Valid()", (void*)"Valid()", (void*)"Valid()"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021B54 = 1;
            }
        }
    } while (0);
    return sub_0000000141559AF0(&pArg1->n48);
}
