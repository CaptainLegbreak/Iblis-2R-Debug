// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E127D0;
struct Object_142E127D0_1;
struct Object_142E127D0_2;
struct Object_142E127D0_2
{
    char _unk0x00[0x10];
    unsigned int n10;                       // 0x10
};
struct Object_142E127D0_1
{
    void* _unk0x00[4];
};
struct Object_142E127D0
{
    void* _unk0x00[3];
};

extern unsigned char g_000000014B021B53;   // 0x000000014B021B53
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
bool sub_0000000142DE6270(void*, void*);   // 0x0000000142DE6270
void* sub_0000000142DE92E0(void*);   // 0x0000000142DE92E0
void* sub_0000000142DE9B50(void*);   // 0x0000000142DE9B50
bool sub_0000000142E21530(void*);   // 0x0000000142E21530
void* sub_0000000142E68230(void*, void*);   // 0x0000000142E68230
void* sub_0000000142E69820(void*, void*);   // 0x0000000142E69820

// 0x0000000142E127D0
int sub_0000000142E127D0(void* pArg1)
{
    do
    {
        if (!g_000000014B021B53 && !sub_0000000142E21530(pArg1))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\draw_requests\\rh_billboard_cpu.h", (void*)"PopcornFX::Drawers::CBillboard_Exec_CopyField::MappedCount", 187, (void*)"Valid()", (void*)"Valid()", (void*)"Valid()"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021B53 = 1;
            }
        }
    } while (0);
    void* pLocal1 = pArg1;
    Object_142E127D0 tLocal2;
    sub_0000000142E68230(pLocal1, &tLocal2);
    Object_142E127D0_1 tLocal3;
    sub_0000000142E69820(pLocal1, &tLocal3);
    for (; sub_0000000142DE6270(&tLocal2, &tLocal3); sub_0000000142DE9B50(&tLocal2))
    {
        Object_142E127D0_2* pLocal4 = (Object_142E127D0_2*)sub_0000000142DE92E0(&tLocal2);
        if (pLocal4->n10 > 0)
            return pLocal4->n10;
    }
    return 0;
}
