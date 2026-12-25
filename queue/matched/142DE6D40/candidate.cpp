// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DE6D40;
struct Object_142DE6D40
{
    char _unk0x00[0x50];
};

extern unsigned char g_000000014B021F78;   // 0x000000014B021F78
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
int sub_0000000142E2D970(void*);   // 0x0000000142E2D970
void* sub_0000000142E2E2A0(void*);   // 0x0000000142E2E2A0

// 0x0000000142DE6D40
void* sub_0000000142DE6D40(void* pArg1, unsigned int nArg2)
{
    do
    {
        if (!g_000000014B021F78 && nArg2 >= sub_0000000142E2D970(pArg1))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_containers_array.h", (void*)"PopcornFX::TArray_Base<struct PopcornFX::TSceneView<class PopcornViewData *>,class PopcornFX::TArray_BaseContainerImpl<struct PopcornFX::TSceneView<class PopcornViewData *>,class PopcornFX::TArrayStaticController<0,8,8,0,2>,struct PopcornFX::TTypeTraits::HasTrivialRelocate<struct PopcornFX::TSceneView<class PopcornViewData *> > > >::operator []", 299, (void*)"pos < BaseImpl::_Count()", (void*)"pos < BaseImpl::_Count()", (void*)"pos < BaseImpl::_Count()"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021F78 = 1;
            }
        }
    } while (0);
    return &((Object_142DE6D40*)sub_0000000142E2E2A0(pArg1))[(unsigned long long)nArg2];
}
