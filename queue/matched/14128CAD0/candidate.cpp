// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


bool sub_000000014068A150(void*, int);   // 0x000000014068A150
void* sub_00000001411EE150(void*);   // 0x00000001411EE150
void* sub_00000001413E9470(void*, int);   // 0x00000001413E9470

// 0x000000014128CAD0
void* sub_000000014128CAD0(void* pArg1, int nArg2)
{
    void* pLocal1 = sub_00000001411EE150(pArg1);
    return pLocal1 && sub_000000014068A150(pLocal1, nArg2) ? sub_00000001413E9470(pLocal1, nArg2) : 0;
}
