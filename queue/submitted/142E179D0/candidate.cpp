// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_000000014B022014;   // 0x000000014B022014
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
void* sub_0000000142E16930(void*, void*, int);   // 0x0000000142E16930
int sub_0000000142E2D8D0(void*);   // 0x0000000142E2D8D0
void* sub_0000000142E2E160(void*);   // 0x0000000142E2E160
void sub_0000000142E2E890(void*, int, int);   // 0x0000000142E2E890
void sub_0000000142E5F790(void*, int);   // 0x0000000142E5F790

// 0x0000000142E179D0
void* sub_0000000142E179D0(void* pArg1, unsigned int nArg2)
{
    unsigned int nLocal1 = sub_0000000142E2D8D0(pArg1);
    int nLocal2 = nLocal1 - 1;
    do
    {
        if (!g_000000014B022014 && nArg2 >= nLocal1)
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_containers_array.inl", (void*)"PopcornFX::TArray_Base<class PopcornFX::TBillboardingBatchInterface<class PopcornBatchTypes> *,class PopcornFX::TArray_BaseContainerImpl<class PopcornFX::TBillboardingBatchInterface<class PopcornBatchTypes> *,class PopcornFX::TArrayStaticController<0,8,8,0,2>,struct PopcornFX::TTypeTraits::HasTrivialRelocate<class PopcornFX::TBillboardingBatchInterface<class PopcornBatchTypes> *> > >::Remove", 805, (void*)"index < oldCount", (void*)"index < oldCount", (void*)"index < oldCount"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B022014 = 1;
            }
        }
    } while (0);
    sub_0000000142E2E890(pArg1, nArg2, nArg2 + 1);
    sub_0000000142E5F790(pArg1, nLocal2);
    if (nArg2 != nLocal2)
    {
        void* pLocal3 = &((void**)sub_0000000142E2E160(pArg1))[(unsigned long long)nArg2];
        void** pLocal4 = (void**)sub_0000000142E2E160(pArg1);
        void* pLocal5 = &pLocal4[(unsigned long long)(unsigned int)sub_0000000142E2D8D0(pArg1)];
        return sub_0000000142E16930(pLocal3, pLocal5, 1);
    }
}
