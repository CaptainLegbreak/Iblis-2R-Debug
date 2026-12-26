// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern "C" void free(void*);
void* sub_00000001441CE2A0(void*);   // 0x00000001441CE2A0
extern "C" int _wchmod(const wchar_t*, int);

// 0x00000001441CDCE0
int sub_00000001441CDCE0(void* pArg1, int nArg2)
{
    void* pLocal2 = sub_00000001441CE2A0(pArg1);
    if (!pLocal2)
    {
        return -1;
    }
    int nLocal1 = _wchmod((const wchar_t*)pLocal2, nArg2);
    free(pLocal2);
    return nLocal1;
}
