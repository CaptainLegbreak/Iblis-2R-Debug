// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int DataTablesGetNumLevels(unsigned char);   // 0x000000014038E480
void sub_0000000140D8B2B0(void*, void*);   // 0x0000000140D8B2B0
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140D89D10
void sub_0000000140D89D10(unsigned char nArg1, void** pArg2)
{
    ++pArg2;
    for (int nLocal1 = 1; nLocal1 < DataTablesGetNumLevels(nArg1); ++nLocal1)
    {
        void* pLocal2 = *pArg2;
        if (pLocal2)
        {
            void* pLocal3 = sub_0000000141A00380();
            sub_0000000140D8B2B0(pLocal3, pLocal2);
        }
        ++pArg2;
    }
}
