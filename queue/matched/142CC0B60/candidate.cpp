// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_000000014AFCBEA4;   // 0x000000014AFCBEA4
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
void sub_0000000142BE90A0(void*, void*, void*, unsigned char);   // 0x0000000142BE90A0

// 0x0000000142CC0B60
void sub_0000000142CC0B60(void* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    do
    {
        if (!g_000000014AFCBEA4 && (unsigned long long)(unsigned int)nArg2 != 1)
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_compiler\\include\\cp_binders.inl", (void*)"PopcornFX::Compiler::Binders::TGenericCallerN<void,class PopcornFX::TStridedMemoryView<int,-1> const &>::Call", 166, (void*)"argsCount == sizeof ... (_Args)", (void*)"argsCount == sizeof ... (_Args)", (void*)"argsCount == sizeof ... (_Args)"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014AFCBEA4 = 1;
            }
        }
    } while (0);
    unsigned char nLocal1;
    sub_0000000142BE90A0(pArg1, pArg3, pArg4, nLocal1);
}
