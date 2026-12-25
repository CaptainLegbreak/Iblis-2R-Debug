// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E12C20;
struct Object_142E12C20
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
};

extern unsigned char g_000000014B021B55;   // 0x000000014B021B55
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
int sub_0000000142331080(void*);   // 0x0000000142331080
bool sub_0000000142331B90(void*);   // 0x0000000142331B90
bool sub_0000000142E217A0(void*);   // 0x0000000142E217A0

// 0x0000000142E12C20
int sub_0000000142E12C20(Object_142E12C20* pArg1)
{
    do
    {
        if (!g_000000014B021B55 && !sub_0000000142E217A0(pArg1))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\draw_requests\\rh_billboard_cpu.h", (void*)"PopcornFX::Drawers::CBillboard_Exec_Texcoords::MappedVertexCount", 265, (void*)"Valid()", (void*)"Valid()", (void*)"Valid()"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021B55 = 1;
            }
        }
    } while (0);
    if (!sub_0000000142331B90(&pArg1->n08))
        return sub_0000000142331080(&pArg1->n08);
    return sub_0000000142331080(&pArg1->n18);
}
