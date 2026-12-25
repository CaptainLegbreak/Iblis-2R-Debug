// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_000000014B021F83;   // 0x000000014B021F83
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
int sub_0000000142E2D8F0(void*);   // 0x0000000142E2D8F0
void* sub_0000000142E2E1A0(void*);   // 0x0000000142E2E1A0

// 0x0000000142DFE4E0
void* sub_0000000142DFE4E0(void* pArg1)
{
    do
    {
        if (!g_000000014B021F83 && (unsigned int)sub_0000000142E2D8F0(pArg1) <= 0)
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_containers_array.h", (void*)"PopcornFX::TArray_Base<struct PopcornFX::Drawers::SBillboard_DrawRequest const *,class PopcornFX::TArray_BaseContainerImpl<struct PopcornFX::Drawers::SBillboard_DrawRequest const *,class PopcornFX::TArrayStaticController<0,8,8,0,2>,struct PopcornFX::TTypeTraits::HasTrivialRelocate<struct PopcornFX::Drawers::SBillboard_DrawRequest const *> > >::First", 302, (void*)"BaseImpl::_Count() > 0", (void*)"BaseImpl::_Count() > 0", (void*)"BaseImpl::_Count() > 0"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021F83 = 1;
            }
        }
    } while (0);
    return &((void**)sub_0000000142E2E1A0(pArg1))[0];
}
