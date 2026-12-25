// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001443A73B0(void*, int, int, int);   // 0x00000001443A73B0
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001443A7730(void*);   // 0x00000001443A7730

// 0x00000001443A7350
int sub_00000001443A7350(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    if (pArg1)
    {
        sub_00000001443A7730(pArg1);
        return sub_00000001443A73B0(pArg1, nArg2, nArg3, nArg4);
    }
    return -2;
}
