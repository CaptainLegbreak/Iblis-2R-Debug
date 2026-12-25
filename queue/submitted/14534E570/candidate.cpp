// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern "C" unsigned long long strlen(const char*);
bool sub_000000014534E330(void*, int);   // 0x000000014534E330
bool sub_000000014534E390(void*, int);   // 0x000000014534E390

// 0x000000014534E570
char sub_000000014534E570(void* pArg1, int nArg2)
{
    if (nArg2 < 0)
    {
        nArg2 = (int)strlen((const char*)pArg1);
    }
    if (nArg2 == 2 && (char)sub_000000014534E330(pArg1, nArg2))
    {
        return 1;
    }
    if (nArg2 == 3 && (char)sub_000000014534E390(pArg1, nArg2))
    {
        return 1;
    }
    return 0;
}
