// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140C99A20(void*);   // 0x0000000140C99A20

// 0x0000000140B9C8C0
int sub_0000000140B9C8C0(void** pArg1)
{
    int nLocal1 = 0;
    for (int nLocal2 = 0; nLocal2 < 128; ++nLocal2)
    {
        if (pArg1[nLocal2])
        {
            ++nLocal1;
            void* pLocal3 = pArg1[nLocal2];
            void* pLocal4 = sub_0000000140C99A20(pLocal3);
            while (pLocal4)
            {
                ++nLocal1;
                pLocal3 = pLocal4;
                pLocal4 = sub_0000000140C99A20(pLocal3);
            }
        }
    }
    return nLocal1;
}
