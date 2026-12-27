// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000144F17600(int, int);   // 0x0000000144F17600

// 0x0000000144F17240
void sub_0000000144F17240(int nArg1, int* b, int c, int d, int* e, int* w)
{
    int nLocal1 = sub_0000000144F17600(nArg1, 5) + (*b & c | ~*b & d) + *w + 0x5A827999;
    int nLocal2 = *e;
    *e = nLocal2 + nLocal1;
    *b = sub_0000000144F17600(*b, 30);
    *w = 0;
}
