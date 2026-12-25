// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143178550;
struct Object_143178550
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

extern unsigned char g_000000014AF7A458;   // 0x000000014AF7A458
void _RawFree(void*, int, int, void*, void*, int, void*);   // 0x0000000141A38AD0
void sub_0000000141A396F0(void*);   // 0x0000000141A396F0
int sub_000000014317CBB0(void*);   // 0x000000014317CBB0

// 0x0000000143178550
void sub_0000000143178550(Object_143178550* pArg1)
{
    if (g_000000014AF7A458)
        sub_0000000141A396F0((void*)(-(unsigned long long)(unsigned int)sub_000000014317CBB0(pArg1) * 24));
    if (pArg1->p00)
    {
        do
        {
            _RawFree(pArg1->p00, 0, 0, (void*)"Diablo2", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_containers_array.inl", 132, (void*)"__cdecl PopcornFX::TArray_BaseContainerImpl<class PopcornFX::TPrimitiveAABB<float,3>,class PopcornFX::TArrayStaticController<0,8,8,0,2>,struct PopcornFX::TTypeTraits::HasTrivialRelocate<class PopcornFX::TPrimitiveAABB<float,3> > >::~TArray_BaseContainerImpl(void)");
            pArg1->p00 = nullptr;
        } while (0);
    }
    int nLocal1 = -16843010;
    pArg1->p00 = (void*)-16843010;
    pArg1->n08 = -16843010;
    pArg1->n0C = -16843010;
}
