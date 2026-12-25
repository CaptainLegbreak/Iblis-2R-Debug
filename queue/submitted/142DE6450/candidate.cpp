// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_000000014B021DE2;   // 0x000000014B021DE2
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
int sub_0000000142E2D7D0(void*);   // 0x0000000142E2D7D0
void* sub_0000000142E2E040(void*);   // 0x0000000142E2E040

// 0x0000000142DE6450
void* sub_0000000142DE6450(void* pArg1, unsigned int nArg2)
{
    do
    {
        if (!g_000000014B021DE2 && nArg2 >= sub_0000000142E2D7D0(pArg1))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_containers_array.h", (void*)"PopcornFX::TArray_Base<struct PopcornFX::Drawers::SBillboard_DrawRequest *,class PopcornFX::TArray_BaseContainerImpl<struct PopcornFX::Drawers::SBillboard_DrawRequest *,class PopcornFX::TArrayStaticController<16,8,8,0,2>,struct PopcornFX::TTypeTraits::HasTrivialRelocate<struct PopcornFX::Drawers::SBillboard_DrawRequest *> > >::operator []", 299, (void*)"pos < BaseImpl::_Count()", (void*)"pos < BaseImpl::_Count()", (void*)"pos < BaseImpl::_Count()"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021DE2 = 1;
            }
        }
    } while (0);
    return &((void**)sub_0000000142E2E040(pArg1))[(unsigned long long)nArg2];
}
