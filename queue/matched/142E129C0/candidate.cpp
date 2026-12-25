// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E129C0;
struct Object_142E129C0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
};

extern unsigned char g_000000014B021B5A;   // 0x000000014B021B5A
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
int sub_0000000141ECBC70(void*);   // 0x0000000141ECBC70
int sub_0000000142DF70B0(void*);   // 0x0000000142DF70B0
bool sub_0000000142DFCD10(void*);   // 0x0000000142DFCD10
bool sub_0000000142E21A80(void*);   // 0x0000000142E21A80

// 0x0000000142E129C0
int sub_0000000142E129C0(Object_142E129C0* pArg1)
{
    do
    {
        if (!g_000000014B021B5A && !sub_0000000142E21A80(pArg1))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\draw_requests\\rh_copystream_cpu.h", (void*)"PopcornFX::Drawers::CCopyStream_Exec_Billboard_Std::MappedCount", 156, (void*)"Valid()", (void*)"Valid()", (void*)"Valid()"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021B5A = 1;
            }
        }
    } while (0);
    return sub_0000000142DFCD10(&pArg1->n00) ? sub_0000000142DF70B0(&pArg1->n10) : sub_0000000141ECBC70(&pArg1->n00);
}
