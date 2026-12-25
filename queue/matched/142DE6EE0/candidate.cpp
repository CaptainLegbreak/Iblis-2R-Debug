// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DE6EE0;
struct Object_142DE6EE0
{
    char _unk0x00[0x10];
};

extern unsigned char g_000000014B0222BD;   // 0x000000014B0222BD
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
int sub_0000000142E2D9D0(void*);   // 0x0000000142E2D9D0
void* sub_0000000142E2E340(void*);   // 0x0000000142E2E340

// 0x0000000142DE6EE0
void* sub_0000000142DE6EE0(void* pArg1, unsigned int nArg2)
{
    do
    {
        if (!g_000000014B0222BD && nArg2 >= sub_0000000142E2D9D0(pArg1))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_containers_array.h", (void*)"PopcornFX::TArray_Base<struct PopcornFX::TBillboardingBatchesManager<class PopcornBatchTypes>::SDrawnRendererCache,class PopcornFX::TArray_BaseContainerImpl<struct PopcornFX::TBillboardingBatchesManager<class PopcornBatchTypes>::SDrawnRendererCache,class PopcornFX::TArrayStaticController<0,8,8,0,2>,struct PopcornFX::TTypeTraits::HasTrivialRelocate<struct PopcornFX::TBillboardingBatchesManager<class PopcornBatchTypes>::SDrawnRendererCache> > >::operator []", 299, (void*)"pos < BaseImpl::_Count()", (void*)"pos < BaseImpl::_Count()", (void*)"pos < BaseImpl::_Count()"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B0222BD = 1;
            }
        }
    } while (0);
    return &((Object_142DE6EE0*)sub_0000000142E2E340(pArg1))[(unsigned long long)nArg2];
}
