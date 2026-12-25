// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FDE8C0;
struct Object_142FDE8C0_1;
struct Object_142FDE8C0_1
{
    char _unk0x00[0x10];
};
struct Object_142FDE8C0
{
    char _unk0x00[0x10];
};

extern unsigned char g_000000014B02485C;   // 0x000000014B02485C
extern unsigned char g_000000014B02485D;   // 0x000000014B02485D
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
int sub_0000000141B12B20(void*);   // 0x0000000141B12B20
void* sub_0000000141B13180(void*);   // 0x0000000141B13180
void sub_0000000141B13BA0(void*, int, int);   // 0x0000000141B13BA0
void sub_0000000142FDE670(void*, void*, int);   // 0x0000000142FDE670
void sub_0000000142FDF080(void*, int);   // 0x0000000142FDF080

// 0x0000000142FDE8C0
void sub_0000000142FDE8C0(void* pArg1, unsigned int nArg2, unsigned int nArg3)
{
    do
    {
        if (!g_000000014B02485C && nArg2 >= nArg3)
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_containers_array.inl", (void*)"PopcornFX::TArray_Base<class PopcornFX::CFastDelegate_Slotable<void __cdecl(class PopcornFX::TRefPtr<class PopcornFX::CParticleEffectInstance> const &)>,class PopcornFX::TArray_BaseContainerImpl<class PopcornFX::CFastDelegate_Slotable<void __cdecl(class PopcornFX::TRefPtr<class PopcornFX::CParticleEffectInstance> const &)>,class PopcornFX::TArrayStaticController<0,8,8,0,2>,struct PopcornFX::TTypeTraits::HasTrivialRelocate<class PopcornFX::CFastDelegate_Slotable<void __cdecl(class PopcornFX::TRefPtr<class PopcornFX::CParticleEffectInstance> const &)> > > >::Remove_AndKeepOrder", 720, (void*)"indexStart < indexEnd", (void*)"indexStart < indexEnd", (void*)"indexStart < indexEnd"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B02485C = 1;
            }
        }
    } while (0);
    do
    {
        if (!g_000000014B02485D && nArg3 > sub_0000000141B12B20(pArg1))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_containers_array.inl", (void*)"PopcornFX::TArray_Base<class PopcornFX::CFastDelegate_Slotable<void __cdecl(class PopcornFX::TRefPtr<class PopcornFX::CParticleEffectInstance> const &)>,class PopcornFX::TArray_BaseContainerImpl<class PopcornFX::CFastDelegate_Slotable<void __cdecl(class PopcornFX::TRefPtr<class PopcornFX::CParticleEffectInstance> const &)>,class PopcornFX::TArrayStaticController<0,8,8,0,2>,struct PopcornFX::TTypeTraits::HasTrivialRelocate<class PopcornFX::CFastDelegate_Slotable<void __cdecl(class PopcornFX::TRefPtr<class PopcornFX::CParticleEffectInstance> const &)> > > >::Remove_AndKeepOrder", 721, (void*)"indexEnd <= BaseImpl::_Count()", (void*)"indexEnd <= BaseImpl::_Count()", (void*)"indexEnd <= BaseImpl::_Count()"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B02485D = 1;
            }
        }
    } while (0);
    sub_0000000141B13BA0(pArg1, nArg2, nArg3);
    unsigned int nLocal1 = sub_0000000141B12B20(pArg1) - nArg3;
    if (nLocal1 > 0)
    {
        Object_142FDE8C0* pLocal2 = &((Object_142FDE8C0*)sub_0000000141B13180(pArg1))[(unsigned long long)nArg2];
        Object_142FDE8C0_1* pLocal3 = &((Object_142FDE8C0_1*)sub_0000000141B13180(pArg1))[(unsigned long long)nArg3];
        sub_0000000142FDE670(pLocal2, pLocal3, nLocal1);
    }
    sub_0000000142FDF080(pArg1, nArg2 + nLocal1);
}
