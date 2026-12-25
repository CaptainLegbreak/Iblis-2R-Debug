// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001443A48A0(void*, int, void*, int);   // 0x00000001443A48A0

// 0x00000001443A4A90
void sub_00000001443A4A90(void* pArg1, int nArg2, long long nArg3, int nArg4, int* pArg5)
{
    for (int nLocal1 = 0; nLocal1 < 8; ++nLocal1)
    {
        pArg5[nLocal1] = sub_00000001443A48A0(pArg1, nArg2, (void*)(nArg3 + (long long)nLocal1), nArg4);
    }
}
