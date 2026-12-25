// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_000000014159DD20(void*, void*, void*);   // 0x000000014159DD20
bool sub_00000001415A21A0(void*, void*);   // 0x00000001415A21A0

// 0x00000001415A2120
bool sub_00000001415A2120(void* pArg1, void* pArg2)
{
    void* pLocal1 = 0;
    if (sub_000000014159DD20(&pLocal1, pArg2, (void*)2) < 0)
    {
        return false;
    }
    return sub_00000001415A21A0(pArg1, pLocal1);
}
