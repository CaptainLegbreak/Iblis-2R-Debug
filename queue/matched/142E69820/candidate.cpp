// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_000000014B021DCC;   // 0x000000014B021DCC
int sub_0000000141A35DA0(void*, void*, int, void*, void*, void*, ...);   // 0x0000000141A35DA0
void* sub_0000000142DFE1B0(void*, void*);   // 0x0000000142DFE1B0
bool sub_0000000142E22B70(void*);   // 0x0000000142E22B70

// 0x0000000142E69820
void* sub_0000000142E69820(void* pArg1, void* pArg2)
{
    do
    {
        if (!g_000000014B021DCC && sub_0000000142E22B70(pArg1))
        {
            switch (sub_0000000141A35DA0((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_memoryviews.h", (void*)"PopcornFX::TStridedMemoryViewBase<struct PopcornFX::Drawers::SCopyFieldDesc const >::end", 254, (void*)"!Virtual()", (void*)"!Virtual()", (void*)"If this iterator is used in a range-based 'for' loop or a manual begin() < end() loop, it will infloop because the stride of the memoryview is zero"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021DCC = 1;
            }
        }
    } while (0);
    sub_0000000142DFE1B0(pArg1, pArg2);
    return pArg2;
}
