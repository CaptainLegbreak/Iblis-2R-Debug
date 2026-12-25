// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_000000014B02485E;   // 0x000000014B02485E
extern unsigned char g_000000014B02485F;   // 0x000000014B02485F
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
void sub_0000000141A944D0(void*, void*, void*);   // 0x0000000141A944D0

// 0x0000000142FDE670
void sub_0000000142FDE670(long long nArg1, long long nArg2, int nArg3)
{
    do
    {
        if (!g_000000014B02485E && (unsigned long long)nArg1 >= nArg2)
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_containers_internals.h", (void*)"PopcornFX::Internal::SRelocationHelper<class PopcornFX::CFastDelegate_Slotable<void __cdecl(class PopcornFX::TRefPtr<class PopcornFX::CParticleEffectInstance> const &)>,1>::Relocate_OverlappedCompact", 49, (void*)"dst < src", (void*)"dst < src", (void*)"dst < src"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B02485E = 1;
            }
        }
    } while (0);
    do
    {
        if (!g_000000014B02485F && (nArg2 - nArg1 < 16 || nArg3 == 0))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_containers_internals.h", (void*)"PopcornFX::Internal::SRelocationHelper<class PopcornFX::CFastDelegate_Slotable<void __cdecl(class PopcornFX::TRefPtr<class PopcornFX::CParticleEffectInstance> const &)>,1>::Relocate_OverlappedCompact", 50, (void*)"sreg(src) - sreg(dst) >= sreg(sizeof(_Type)) && count != 0", (void*)"sreg(src) - sreg(dst) >= sreg(sizeof(_Type)) && count != 0", (void*)"sreg(src) - sreg(dst) >= sreg(sizeof(_Type)) && count != 0"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B02485F = 1;
            }
        }
    } while (0);
    sub_0000000141A944D0((void*)nArg1, (void*)nArg2, (void*)((unsigned long long)(unsigned int)nArg3 * 16));
}
