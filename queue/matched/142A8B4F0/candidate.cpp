// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


bool sub_000000014068A150(void*, int);   // 0x000000014068A150
void* sub_00000001411EE5E0(void*);   // 0x00000001411EE5E0
void* sub_00000001413E9550(void*, int);   // 0x00000001413E9550
void* sub_000000014148C370(void*);   // 0x000000014148C370
void* sub_0000000142A843A0(void*, void*, int, void*);   // 0x0000000142A843A0

// 0x0000000142A8B4F0
void* sub_0000000142A8B4F0(void* pArg1, int nArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001411EE5E0(pArg1);
    void* pLocal2 = sub_000000014068A150(pLocal1, nArg2) ? sub_00000001413E9550(pLocal1, nArg2) : sub_0000000142A843A0(pLocal1, pArg1, nArg2, sub_000000014148C370(pArg3));
    return pLocal2;
}
