// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_000000014041DF40(int);   // 0x000000014041DF40
void* bcMax(void*, void*);   // 0x00000001404AA3B0
void* sub_0000000140618580(void*, void*);   // 0x0000000140618580

// 0x0000000140B901B0
int sub_0000000140B901B0(int nArg1, int nArg2, int nArg3, int nArg4)
{
    int nLocal1 = sub_000000014041DF40(nArg1 - nArg3);
    int nLocal2 = sub_000000014041DF40(nArg2 - nArg4);
    int nLocal3 = *(int*)sub_0000000140618580(&nLocal1, &nLocal2);
    int nLocal4 = *(int*)bcMax(&nLocal1, &nLocal2);
    return nLocal3 + nLocal4 * 2;
}
