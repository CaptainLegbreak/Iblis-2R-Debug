// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_000000014AADC7BD;   // 0x000000014AADC7BD
void sub_00000001414B05F0(void*, void*, void*, unsigned char);   // 0x00000001414B05F0
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00

// 0x00000001414CB7D0
void sub_00000001414CB7D0(void* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    do
    {
        if (!g_000000014AADC7BD && (unsigned long long)(unsigned int)nArg2 != 5)
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_compiler\\include\\cp_binders.inl", (void*)"PopcornFX::Compiler::Binders::TGenericCallerN<void,class PopcornFX::TStridedMemoryView<class PopcornFX::TVector<float,3>,-1> const &,class PopcornFX::TStridedMemoryView<class PopcornFX::TVector<float,3>,-1> const &,class PopcornFX::TStridedMemoryView<class PopcornFX::TVector<float,3>,-1> const &,class PopcornFX::TStridedMemoryView<class PopcornFX::TVector<float,1>,-1> const &,class PopcornFX::TStridedMemoryView<class PopcornFX::TVector<float,1>,-1> const &>::Call", 166, (void*)"argsCount == sizeof ... (_Args)", (void*)"argsCount == sizeof ... (_Args)", (void*)"argsCount == sizeof ... (_Args)"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014AADC7BD = 1;
            }
        }
    } while (0);
    unsigned char nLocal1;
    sub_00000001414B05F0(pArg1, pArg3, pArg4, nLocal1);
}
