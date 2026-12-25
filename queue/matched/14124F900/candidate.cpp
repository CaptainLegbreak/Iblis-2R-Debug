// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


bool sub_000000014068A150(void*, int);   // 0x000000014068A150
void* sub_00000001411EE5E0(void*);   // 0x00000001411EE5E0
void* sub_00000001412316F0(void*, void*, int);   // 0x00000001412316F0
void* sub_00000001413E9550(void*, int);   // 0x00000001413E9550

// 0x000000014124F900
void* sub_000000014124F900(void* pArg1, int nArg2)
{
    void* pLocal2 = sub_00000001411EE5E0(pArg1);
    void* pLocal1 = sub_000000014068A150(pLocal2, nArg2) ? sub_00000001413E9550(pLocal2, nArg2) : sub_00000001412316F0(pLocal2, pArg1, nArg2);
    return pLocal1;
}
