// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_000000014B022524;   // 0x000000014B022524
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
void* sub_0000000142DDA2A0(void*, void*, int, int);   // 0x0000000142DDA2A0

// 0x0000000142DDA030
void* sub_0000000142DDA030(void* pArg1, void* pArg2, int nArg3, unsigned int nArg4)
{
    sub_0000000142DDA2A0(pArg1, pArg2, nArg3, nArg4);
    do
    {
        if (!g_000000014B022524 && nArg4 < 8 && nArg4 != 0)
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_memoryviews.h", (void*)"PopcornFX::TStridedMemoryView<struct PopcornFX::Drawers::SBase_DrawRequest const * const,-1>::TStridedMemoryView", 301, (void*)"stride >= ValueFootprintInBytes || stride == 0", (void*)"stride >= ValueFootprintInBytes || stride == 0", (void*)"stride >= ValueFootprintInBytes || stride == 0"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B022524 = 1;
            }
        }
    } while (0);
    return pArg1;
}
