// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_000000014AADC7B9;   // 0x000000014AADC7B9
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
// iblis: differs its result is used here

// 0x00000001414B4FC0
int sub_00000001414B4FC0(long long* pArg1)
{
    unsigned int nLocal1 = (unsigned int)*pArg1;
    do
    {
        if (!g_000000014AADC7B9 && (unsigned long long)nLocal1 != *pArg1)
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\include\\pk_defs.h", (void*)"PopcornFX::checked_numcast", 301, (void*)"static_cast<typename TType_StripQual<_TypeSrc>::Type>(result) == value", (void*)"static_cast<typename TType_StripQual<_TypeSrc>::Type>(result) == value", (void*)"static_cast<typename TType_StripQual<_TypeSrc>::Type>(result) == value"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014AADC7B9 = 1;
            }
        }
    } while (0);
    return nLocal1;
}
