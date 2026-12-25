// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_0000000149CF85CC[];   // 0x0000000149CF85CC
void sub_000000014534BB80(char, void*, void*, int, int);   // 0x000000014534BB80
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014534BDD0
void sub_000000014534BDD0(char* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5)
{
    int nLocal1 = 0;
    if (!pArg1)
        pArg1 = g_0000000149CF85CC;
    char cLocal2;
    do
    {
        cLocal2 = pArg1[nLocal1];
        ++nLocal1;
        sub_000000014534BB80(cLocal2, pArg2, pArg3, nArg4, nArg5);
    } while (cLocal2);
}
