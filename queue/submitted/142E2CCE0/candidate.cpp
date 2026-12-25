// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void _RawFree(void*, int, int, void*, void*, int, void*);   // 0x0000000141A38AD0
void sub_0000000142E5F790(void*, int);   // 0x0000000142E5F790
void sub_0000000142E5FB30(void*, int);   // 0x0000000142E5FB30

// 0x0000000142E2CCE0
void sub_0000000142E2CCE0(void** pArg1)
{
    sub_0000000142E5F790(pArg1, 0);
    if (*pArg1)
    {
        do
        {
            _RawFree(*pArg1, 0, 0, (void*)"Diablo2", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_containers_array.inl", 109, (void*)"void __cdecl PopcornFX::TArray_BaseContainerImpl<class PopcornFX::TBillboardingBatchInterface<class PopcornBatchTypes> *,class PopcornFX::TArrayStaticController<0,8,8,0,2>,struct PopcornFX::TTypeTraits::HasTrivialRelocate<class PopcornFX::TBillboardingBatchInterface<class PopcornBatchTypes> *> >::_Clean(void)");
            *pArg1 = nullptr;
        } while (0);
    }
    sub_0000000142E5FB30(pArg1, 0);
}
