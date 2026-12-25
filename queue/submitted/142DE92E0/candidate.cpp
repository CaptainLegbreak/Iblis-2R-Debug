// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_000000014B021DCB;   // 0x000000014B021DCB
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
// iblis: differs its result is used here
bool sub_0000000142E2B8A0(void*, int);   // 0x0000000142E2B8A0

// 0x0000000142DE92E0
void* sub_0000000142DE92E0(void** pArg1)
{
    do
    {
        if (!g_000000014B021DCB && !sub_0000000142E2B8A0(pArg1, 0))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_iterators.h", (void*)"PopcornFX::TStridedBaseIterator<struct PopcornFX::Drawers::SCopyFieldDesc const >::operator *", 118, (void*)"_CanAccess(0)", (void*)"_CanAccess(0)", (void*)"_CanAccess(0)"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021DCB = 1;
            }
        }
    } while (0);
    return *pArg1;
}
