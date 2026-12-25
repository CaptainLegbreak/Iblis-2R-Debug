// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_000000014B024857;   // 0x000000014B024857
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
int sub_0000000141B12B20(void*);   // 0x0000000141B12B20
void sub_0000000142FDE8C0(void*, unsigned int, unsigned int);   // 0x0000000142FDE8C0

// 0x0000000142FDE7F0
void sub_0000000142FDE7F0(void* pArg1, unsigned int nArg2)
{
    do
    {
        if (!g_000000014B024857 && nArg2 >= sub_0000000141B12B20(pArg1))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_containers_array.inl", (void*)"PopcornFX::TArray_Base<class PopcornFX::CFastDelegate_Slotable<void __cdecl(class PopcornFX::TRefPtr<class PopcornFX::CParticleEffectInstance> const &)>,class PopcornFX::TArray_BaseContainerImpl<class PopcornFX::CFastDelegate_Slotable<void __cdecl(class PopcornFX::TRefPtr<class PopcornFX::CParticleEffectInstance> const &)>,class PopcornFX::TArrayStaticController<0,8,8,0,2>,struct PopcornFX::TTypeTraits::HasTrivialRelocate<class PopcornFX::CFastDelegate_Slotable<void __cdecl(class PopcornFX::TRefPtr<class PopcornFX::CParticleEffectInstance> const &)> > > >::Remove_AndKeepOrder", 711, (void*)"index < BaseImpl::_Count()", (void*)"index < BaseImpl::_Count()", (void*)"index < BaseImpl::_Count()"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B024857 = 1;
            }
        }
    } while (0);
    sub_0000000142FDE8C0(pArg1, nArg2, nArg2 + 1);
}
