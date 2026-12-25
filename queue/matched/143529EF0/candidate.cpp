// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_000000014352A1C0(int, int);   // 0x000000014352A1C0

// 0x0000000143529EF0
void sub_0000000143529EF0(int nArg1, int* pArg2, int nArg3, int nArg4, int* pArg5, int* pArg6)
{
    *pArg5 = sub_000000014352A1C0(nArg1, 5) + (*pArg2 & nArg3 | ~*pArg2 & nArg4) + *pArg6 + *pArg5 + 0x5A827999;
    *pArg2 = sub_000000014352A1C0(*pArg2, 30);
    *pArg6 = 0;
}
