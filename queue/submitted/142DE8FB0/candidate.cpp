// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_000000014B021DCE;   // 0x000000014B021DCE
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
// iblis: differs its result is used here

// 0x0000000142DE8FB0
void* sub_0000000142DE8FB0(void** pArg1)
{
    do
    {
        if (!g_000000014B021DCE && !*pArg1)
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_refptr.h", (void*)"PopcornFX::TBaseRefPtr<class PopcornFX::CRendererDataBase,0>::operator *", 178, (void*)"_P::m_Ptr != null", (void*)"_P::m_Ptr != null", (void*)"_P::m_Ptr != null"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021DCE = 1;
            }
        }
    } while (0);
    return *pArg1;
}
