// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void _RawFree(void*, int, int, void*, void*, int, void*);   // 0x0000000141A38AD0
int sub_0000000142E2D970(void*);   // 0x0000000142E2D970
int sub_0000000142E57EC0(void*);   // 0x0000000142E57EC0
bool sub_0000000142E5BCE0(void*, int);   // 0x0000000142E5BCE0
void sub_0000000142E5F830(void*, int);   // 0x0000000142E5F830

// 0x0000000142E594B0
unsigned char sub_0000000142E594B0(void** pArg1, unsigned int nArg2)
{
    if (nArg2 < sub_0000000142E2D970(pArg1))
        sub_0000000142E5F830(pArg1, nArg2);
    if (nArg2 == 0)
    {
        if (*pArg1)
        {
            do
            {
                _RawFree(*pArg1, 0, 0, (void*)"Diablo2", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_containers_array.inl", 90, (void*)"bool __cdecl PopcornFX::TArray_BaseContainerImpl<struct PopcornFX::TSceneView<class PopcornViewData *>,class PopcornFX::TArrayStaticController<0,8,8,0,2>,struct PopcornFX::TTypeTraits::HasTrivialRelocate<struct PopcornFX::TSceneView<class PopcornViewData *> > >::_RawResize(unsigned int)");
                *pArg1 = nullptr;
            } while (0);
        }
        return 1;
    }
    if (nArg2 == sub_0000000142E57EC0(pArg1) || sub_0000000142E5BCE0(pArg1, nArg2))
    {
        sub_0000000142E5F830(pArg1, nArg2);
        return 1;
    }
    return 0;
}
