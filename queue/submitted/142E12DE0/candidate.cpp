// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E224F0;
struct Object_142E224F0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};

extern unsigned char g_000000014B021B5D;   // 0x000000014B021B5D
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
int sub_0000000142331080(void*);   // 0x0000000142331080
bool sub_0000000142331B90(void*);   // 0x0000000142331B90
bool sub_0000000142E224F0(Object_142E224F0*);   // 0x0000000142E224F0

// 0x0000000142E12DE0
int sub_0000000142E12DE0(Object_142E224F0* pArg1)
{
    do
    {
        if (!g_000000014B021B5D && !sub_0000000142E224F0(pArg1))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\draw_requests\\rh_ribbon_cpu.h", (void*)"PopcornFX::Drawers::CRibbon_Exec_Texcoords::MappedVertexCount", 308, (void*)"Valid()", (void*)"Valid()", (void*)"Valid()"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021B5D = 1;
            }
        }
    } while (0);
    if (!sub_0000000142331B90(&pArg1->n00))
        return sub_0000000142331080(&pArg1->n00);
    return sub_0000000142331080(&pArg1->n18);
}
