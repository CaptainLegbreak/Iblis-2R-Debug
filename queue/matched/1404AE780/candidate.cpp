// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140614100(void*);   // 0x0000000140614100
// iblis: differs its result is read at the size this caller uses

// 0x00000001404AE780
void sub_00000001404AE780(void* pArg1, int nArg2)
{
    nArg2 = nArg2 < 200 ? nArg2 : 200;
    int* pLocal1 = (int*)sub_0000000140614100(pArg1);
    if (pLocal1)
        *pLocal1 = nArg2;
}
