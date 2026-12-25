// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140715350;

void sub_0000000140715350(Object_140715350*, int, int);   // 0x0000000140715350

// 0x0000000140715440
void sub_0000000140715440(Object_140715350* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    nArg2 = nArg2 / 5 * 5;
    nArg3 = nArg3 / 5 * 5;
    sub_0000000140715350(pArg1, nArg2, nArg3);
    sub_0000000140715350(pArg1, nArg2 + nArg4, nArg3 + nArg5);
    sub_0000000140715350(pArg1, nArg2 + nArg4 * 2, nArg3 + nArg5 * 2);
}
