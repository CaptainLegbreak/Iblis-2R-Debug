// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

char sub_000000014345D2A0(int);   // 0x000000014345D2A0
int sub_000000014345EF90(void*, void*, void*, void*, void*, void*);   // 0x000000014345EF90

// 0x000000014345D2D0
int sub_000000014345D2D0(void* pArg1, void* pArg2, char* pArg3, int* pArg4)
{
    if (!pArg4 || sub_000000014345D2A0(*pArg4))
        return 0;
    else if (!pArg3 || !*pArg3)
    {
        *pArg4 = 1;
        return 0;
    }
    else
        return sub_000000014345EF90(pArg1, pArg2, pArg3, nullptr, nullptr, pArg4);
}
