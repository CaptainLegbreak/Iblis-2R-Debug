// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E17B40;
struct Object_142E17B40_1;
struct Object_142E17B40_1
{
    char _unk0x00[0x10];
};
struct Object_142E17B40
{
    char _unk0x00[0x10];
};

extern unsigned char g_000000014B022015;   // 0x000000014B022015
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
void* sub_0000000142E17030(void*, void*, int);   // 0x0000000142E17030
int sub_0000000142E2D9D0(void*);   // 0x0000000142E2D9D0
void* sub_0000000142E2E340(void*);   // 0x0000000142E2E340
void sub_0000000142E2EA90(void*, int, int);   // 0x0000000142E2EA90
void sub_0000000142E5F890(void*, int);   // 0x0000000142E5F890

// 0x0000000142E17B40
void* sub_0000000142E17B40(void* pArg1, unsigned int nArg2)
{
    unsigned int nLocal1 = sub_0000000142E2D9D0(pArg1);
    int nLocal2 = nLocal1 - 1;
    do
    {
        if (!g_000000014B022015 && nArg2 >= nLocal1)
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_containers_array.inl", (void*)"PopcornFX::TArray_Base<struct PopcornFX::TBillboardingBatchesManager<class PopcornBatchTypes>::SDrawnRendererCache,class PopcornFX::TArray_BaseContainerImpl<struct PopcornFX::TBillboardingBatchesManager<class PopcornBatchTypes>::SDrawnRendererCache,class PopcornFX::TArrayStaticController<0,8,8,0,2>,struct PopcornFX::TTypeTraits::HasTrivialRelocate<struct PopcornFX::TBillboardingBatchesManager<class PopcornBatchTypes>::SDrawnRendererCache> > >::Remove", 805, (void*)"index < oldCount", (void*)"index < oldCount", (void*)"index < oldCount"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B022015 = 1;
            }
        }
    } while (0);
    sub_0000000142E2EA90(pArg1, nArg2, nArg2 + 1);
    sub_0000000142E5F890(pArg1, nLocal2);
    if (nArg2 != nLocal2)
    {
        Object_142E17B40* pLocal3 = &((Object_142E17B40*)sub_0000000142E2E340(pArg1))[(unsigned long long)nArg2];
        Object_142E17B40_1* pLocal4 = (Object_142E17B40_1*)sub_0000000142E2E340(pArg1);
        Object_142E17B40_1* pLocal5 = &pLocal4[(unsigned long long)(unsigned int)sub_0000000142E2D9D0(pArg1)];
        return sub_0000000142E17030(pLocal3, pLocal5, 1);
    }
}
