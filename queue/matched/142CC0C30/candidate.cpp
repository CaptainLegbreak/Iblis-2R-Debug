// The code of 0x0000000142CC0B60 with other addresses and constants; the names are placeholders.
extern unsigned char g_000000014AFCBEA0;   // 0x000000014AFCBEA0
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000142BE8CD0(void*, void*, void*, unsigned char);   // 0x0000000142BE8CD0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000142CC0C30
void sub_0000000142CC0C30(void* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    do
    {
        if (!g_000000014AFCBEA0 && (unsigned long long)(unsigned int)nArg2 != 3)
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_compiler\\include\\cp_binders.inl", (void*)"PopcornFX::Compiler::Binders::TGenericCallerN<void,class PopcornFX::TStridedMemoryView<class PopcornFX::TVector<int,1>,-1> const &,class PopcornFX::TStridedMemoryView<class PopcornFX::TVector<int,2>,-1> const &,class PopcornFX::CParticleEvaluationContext const *>::Call", 166, (void*)"argsCount == sizeof ... (_Args)", (void*)"argsCount == sizeof ... (_Args)", (void*)"argsCount == sizeof ... (_Args)"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014AFCBEA0 = 1;
            }
        }
    } while (0);
    unsigned char nLocal1;
    sub_0000000142BE8CD0(pArg1, pArg3, pArg4, nLocal1);
}
