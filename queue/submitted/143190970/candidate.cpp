// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_000000014B079383;   // 0x000000014B079383
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
void* sub_0000000143190D60(void*, void*, int, int);   // 0x0000000143190D60

// 0x0000000143190970
void* sub_0000000143190970(void* pArg1, void* pArg2, int nArg3, unsigned int nArg4)
{
    sub_0000000143190D60(pArg1, pArg2, nArg3, nArg4);
    do
    {
        if (!g_000000014B079383 && nArg4 < 24 && nArg4 != 0)
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_memoryviews.h", (void*)"PopcornFX::TStridedMemoryView<struct PopcornFX::Drawers::SCopyFieldDesc const ,-1>::TStridedMemoryView", 301, (void*)"stride >= ValueFootprintInBytes || stride == 0", (void*)"stride >= ValueFootprintInBytes || stride == 0", (void*)"stride >= ValueFootprintInBytes || stride == 0"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B079383 = 1;
            }
        }
    } while (0);
    return pArg1;
}
