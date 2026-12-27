// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_000000014352A1C0(int, int);   // 0x000000014352A1C0

// 0x0000000143529FA0
void sub_0000000143529FA0(int nArg1, int* b, int c, int d, int* e, int* w)
{
    *e = sub_000000014352A1C0(nArg1, 5) + (*b ^ c ^ d) + *w + *e + 0x6ED9EBA1;
    *b = sub_000000014352A1C0(*b, 30);
    *w = 0;
}
