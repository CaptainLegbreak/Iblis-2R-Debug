// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140363840(void*);   // 0x0000000140363840
bool sub_0000000144A20F90(void*, void*, void*, int, unsigned short);   // 0x0000000144A20F90

// 0x0000000144A512F0
bool sub_0000000144A512F0(void* pArg1, void* pArg2, int nArg3, unsigned short nArg4)
{
    void* pLocal1 = sub_0000000140363840(pArg1);
    void* pLocal2 = sub_000000014033DC20(pArg1);
    return sub_0000000144A20F90(pLocal2, pLocal1, pArg2, nArg3, nArg4);
}
