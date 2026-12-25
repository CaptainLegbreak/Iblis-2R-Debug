// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_00000001443F1A40(void*, void*, void*, unsigned char, void*, void*);   // 0x00000001443F1A40
void sub_00000001445007D0(void*, void*, void*, unsigned char, void*);   // 0x00000001445007D0

// 0x00000001444BC2E0
void sub_00000001444BC2E0(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4, void* pArg5)
{
    if (nArg4 < 6)
    {
        sub_00000001443F1A40(pArg1, pArg2, pArg3, nArg4, pArg5, (void*)0x7FFFFFFFFFFFFFFFULL);
        return;
    }
    sub_00000001445007D0(pArg1, pArg2, pArg3, nArg4, pArg5);
}
