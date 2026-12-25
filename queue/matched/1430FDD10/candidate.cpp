// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_00000001430FC4E0(long long**, long long);   // 0x00000001430FC4E0
void* sub_00000001430FE6F0(void*, void*);   // 0x00000001430FE6F0

// 0x00000001430FDD10
void* sub_00000001430FDD10(void* pArg1, void* pArg2)
{
    int nLocal2;
    void* pLocal1 = sub_00000001430FE6F0(&nLocal2, &pArg2);
    return sub_00000001430FC4E0((long long**)pArg1, (long long)pLocal1 & 0xFFF);
}
