// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000140E0DA00(void*, void*, int);   // 0x0000000140E0DA00
int sub_0000000140E0E290(void*);   // 0x0000000140E0E290
int sub_0000000140EA3BF0(void*, void*);   // 0x0000000140EA3BF0
int sub_0000000140F33EE0(void*, void*);   // 0x0000000140F33EE0

// 0x0000000140D9D490
int sub_0000000140D9D490(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    switch (nArg4)
    {
    case 73:
        return sub_0000000140EA3BF0(pArg1, pArg2);
    case 100:
        return sub_0000000140F33EE0(pArg1, pArg2);
    case 118:
    case 128:
        if (nArg3 == 120)
            return sub_0000000140E0DA00(pArg1, pArg2, nArg4);
        return 0;
    case 132:
        return sub_0000000140E0E290(pArg1);
    }
    return 0;
}
