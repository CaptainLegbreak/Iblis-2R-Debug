// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_00000001430FC5B0(long long**, long long);   // 0x00000001430FC5B0
void* sub_00000001430FE720(void*, void*);   // 0x00000001430FE720

// 0x00000001430FDD60
void* sub_00000001430FDD60(void* pArg1, int nArg2)
{
    int nLocal2;
    void* pLocal1 = sub_00000001430FE720(&nLocal2, &nArg2);
    return sub_00000001430FC5B0((long long**)pArg1, (long long)pLocal1 & 0xFFFF);
}
