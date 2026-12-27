// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000140FC3A10(int);   // 0x0000000140FC3A10
// iblis: differs its result is read at the size this caller uses
void sub_0000000140FC3B00(void*);   // 0x0000000140FC3B00

// 0x0000000140FC3B50
void sub_0000000140FC3B50(int* pArg1, int nArg2)
{
    if (nArg2 == 0)
        nArg2 = 1;
    if (0 != 1)
        pArg1[0] = nArg2;
    else
    {
        for (long long nLocal1 = 0; (unsigned long long)nLocal1 < 1; ++nLocal1)
        {
            nArg2 = sub_0000000140FC3A10(nArg2);
            pArg1[nLocal1] = nArg2;
        }
    }
    sub_0000000140FC3B00(pArg1);
}
