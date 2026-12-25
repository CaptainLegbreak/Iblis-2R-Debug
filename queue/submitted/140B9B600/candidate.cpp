// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_0000000140B9B480(void*, void*);   // 0x0000000140B9B480
int ClientGetID(void*);   // 0x0000000140C82180
int ClientHasSaveData(void*);   // 0x0000000140C844B0
void* GameGetClientByID(void*, int);   // 0x0000000140C846F0

// 0x0000000140B9B600
void sub_0000000140B9B600(void* pArg1, void* pArg2)
{
    int nLocal1 = ClientGetID(pArg2);
    while (GameGetClientByID(pArg1, nLocal1) && ClientHasSaveData(pArg2))
    {
        sub_0000000140B9B480(pArg1, pArg2);
    }
}
