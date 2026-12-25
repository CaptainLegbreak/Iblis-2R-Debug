// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DB0E90;
struct Object_142DB0E90_1;
struct Object_142DB0E90_1
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
};
struct Object_142DB0E90
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
};

extern unsigned char g_000000014B022520;   // 0x000000014B022520
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
void* sub_0000000142DE9190(void*);   // 0x0000000142DE9190

// 0x0000000142DB0E90
bool sub_0000000142DB0E90(void* pArg1, void* pArg2)
{
    do
    {
        if (!g_000000014B022520 && (!*(void**)sub_0000000142DE9190(pArg1) || !*(void**)sub_0000000142DE9190(pArg2)))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_billboarding_batches_manager.inl", (void*)"PopcornFX::SDrawCallSorter::LessOrEqual", 498, (void*)"*it0 != null && *it1 != null", (void*)"*it0 != null && *it1 != null", (void*)"*it0 != null && *it1 != null"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B022520 = 1;
            }
        }
    } while (0);
    return (*(Object_142DB0E90**)sub_0000000142DE9190(pArg1))->p40 >= (*(Object_142DB0E90_1**)sub_0000000142DE9190(pArg2))->p40;
}
