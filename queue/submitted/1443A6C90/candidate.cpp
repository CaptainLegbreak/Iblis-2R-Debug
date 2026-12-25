// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001443A6CE0(void*, int);   // 0x00000001443A6CE0
void* sub_00000001443A6E40(void*, int, int);   // 0x00000001443A6E40

// 0x00000001443A6C90
void sub_00000001443A6C90(void* pArg1, int nArg2, int nArg3)
{
    if (nArg3 == 4)
    {
        sub_00000001443A6CE0(pArg1, nArg2);
        return;
    }
    else
        sub_00000001443A6E40(pArg1, nArg2, nArg3);
}
