// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DE7740;
struct Object_142DE7740
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};

extern unsigned char g_000000014B021DDB;   // 0x000000014B021DDB
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
void* sub_0000000142DE6450(void*, unsigned int);   // 0x0000000142DE6450

// 0x0000000142DE7740
void* sub_0000000142DE7740(void* pArg1, unsigned int nArg2)
{
    do
    {
        if (!g_000000014B021DDB && nArg2 >= ((Object_142DE7740*)pArg1)->n00)
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_containers_array_recycled.h", (void*)"PopcornFX::TRecycledArray<class PopcornFX::TArray<struct PopcornFX::Drawers::SBillboard_DrawRequest *,class PopcornFX::TArrayStaticController<16,8,8,0,2> >,struct PopcornFX::TReusePolicy_ClearPointerContent>::operator []", 156, (void*)"index < m_UsedCount", (void*)"index < m_UsedCount", (void*)"index < m_UsedCount"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021DDB = 1;
            }
        }
    } while (0);
    void* pLocal1 = &((Object_142DE7740*)pArg1)->n08;
    return sub_0000000142DE6450(pLocal1, nArg2);
}
