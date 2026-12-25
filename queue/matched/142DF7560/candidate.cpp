// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_000000014B0222BB;   // 0x000000014B0222BB
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00

// 0x0000000142DF7560
void sub_0000000142DF7560(void* pArg1, unsigned int nArg2, int nArg3)
{
    do
    {
        if (!g_000000014B0222BB && (nArg2 > nArg3 || !pArg1 && nArg2 != nArg3))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_containers_internals.h", (void*)"PopcornFX::Internal::TRangeDestructor<struct PopcornFX::Drawers::SBillboard_DrawRequest *,0>::Destroy", 134, (void*)"start <= end && (data != null || start == end)", (void*)"start <= end && (data != null || start == end)", (void*)"start <= end && (data != null || start == end)"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B0222BB = 1;
            }
        }
    } while (0);
}
