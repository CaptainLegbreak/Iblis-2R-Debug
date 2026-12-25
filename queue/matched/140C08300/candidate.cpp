// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

void* sub_0000000140A44A90(UNIT*);   // 0x0000000140A44A90
void* sub_0000000140A5F9B0(void*, void*, void*);   // 0x0000000140A5F9B0
void* sub_0000000140A5FAB0(void*, void*);   // 0x0000000140A5FAB0

// 0x0000000140C08300
int sub_0000000140C08300(void* pArg1)
{
    void* pLocal1 = sub_0000000140A44A90((UNIT*)pArg1);
    if (!pLocal1)
    {
        return 0;
    }
    void* pLocal2 = sub_0000000140A5FAB0(pLocal1, (void*)8);
    int nLocal3 = -1;
    void* pLocal4 = sub_0000000140A5F9B0(pLocal1, pLocal2, &nLocal3);
    return pLocal4 != pLocal2 ? (int)((long long)((char*)pLocal4 - (char*)pLocal1) >> 3) : 0;
}
