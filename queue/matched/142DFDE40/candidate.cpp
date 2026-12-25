// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DFDE40;
struct Object_142DFDE40
{
    char _unk0x00[0xA0];
    unsigned char nA0;                      // 0xA0
};

extern unsigned char g_000000014B021B58;   // 0x000000014B021B58
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
bool sub_0000000142DFBB40(void*);   // 0x0000000142DFBB40
void* sub_0000000142E22AB0(void*, void*);   // 0x0000000142E22AB0

// 0x0000000142DFDE40
void* sub_0000000142DFDE40(Object_142DFDE40* pArg1, void* pArg2)
{
    do
    {
        if (!g_000000014B021B58 && sub_0000000142DFBB40(&pArg1->nA0))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\draw_requests\\rh_copystream_cpu.h", (void*)"PopcornFX::Drawers::CCopyStream_CPU::EnabledsCollection", 88, (void*)"!m_EnabledsCollection.Empty()", (void*)"!m_EnabledsCollection.Empty()", (void*)"!m_EnabledsCollection.Empty()"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021B58 = 1;
            }
        }
    } while (0);
    void* pLocal1 = &pArg1->nA0;
    sub_0000000142E22AB0(pLocal1, pArg2);
    return pArg2;
}
