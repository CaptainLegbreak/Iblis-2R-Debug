// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DE6FB0;
struct Object_142DE6FB0
{
    char _unk0x00[0x200];
};

extern unsigned char g_000000014B0222C0;   // 0x000000014B0222C0
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
int sub_0000000142E2D9F0(void*);   // 0x0000000142E2D9F0
void* sub_0000000142E2E380(void*);   // 0x0000000142E2E380

// 0x0000000142DE6FB0
void* sub_0000000142DE6FB0(void* pArg1, unsigned int nArg2)
{
    do
    {
        if (!g_000000014B0222C0 && nArg2 >= sub_0000000142E2D9F0(pArg1))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_containers_array.h", (void*)"PopcornFX::TArray_Base<struct PopcornFX::SBillboardBatchJobs::SPerView,class PopcornFX::TArray_BaseContainerImpl<struct PopcornFX::SBillboardBatchJobs::SPerView,class PopcornFX::TArrayStaticController<0,8,8,0,2>,struct PopcornFX::TTypeTraits::HasTrivialRelocate<struct PopcornFX::SBillboardBatchJobs::SPerView> > >::operator []", 299, (void*)"pos < BaseImpl::_Count()", (void*)"pos < BaseImpl::_Count()", (void*)"pos < BaseImpl::_Count()"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B0222C0 = 1;
            }
        }
    } while (0);
    return &((Object_142DE6FB0*)sub_0000000142E2E380(pArg1))[(unsigned long long)nArg2];
}
