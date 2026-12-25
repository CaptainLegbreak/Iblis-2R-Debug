// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern "C" unsigned long long strlen(const char*);
bool sub_000000014534E3F0(void*, int);   // 0x000000014534E3F0

// 0x000000014534D300
bool sub_000000014534D300(void* pArg1, int nArg2)
{
    if (nArg2 < 0)
    {
        nArg2 = (int)strlen((const char*)pArg1);
    }
    if (nArg2 == 2 && (char)sub_000000014534E3F0(pArg1, nArg2))
    {
        return true;
    }
    return false;
}
