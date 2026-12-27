// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int GetNextTextUpper(void*, void*, void*);   // 0x00000001437DEC20
// iblis: differs the types here are placeholders, and the code is the same
int StripUppercaseAccent(unsigned int);   // 0x00000001437DF4D0

// 0x00000001437DF600
int sub_00000001437DF600(void* pArg1, int* pArg2)
{
    int nLocal1;
    int nLocal2;
    *pArg2 = GetNextTextUpper(&pArg1, &nLocal1, &nLocal2);
    return StripUppercaseAccent(nLocal2);
}
