// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14534E7B0;
struct Object_14534E7B0
{
    char n00;                           // 0x00
};

extern "C" unsigned long long strlen(const char*);
bool sub_000000014534E750(void*, int);   // 0x000000014534E750

// 0x000000014534E7B0
bool sub_000000014534E7B0(void* pArg1, int nArg2)
{
    unsigned long long nLocal1 = (unsigned long long)pArg1;
    void* pLocal2 = 0;
    if (nArg2 < 0)
    {
        nArg2 = (int)strlen((const char*)pArg1);
    }
    while ((long long)(nLocal1 - (long long)pArg1) < (long long)nArg2)
    {
        if (((Object_14534E7B0*)nLocal1)->n00 == 45)
        {
            if (!pLocal2)
            {
                return false;
            }
            if (!(char)sub_000000014534E750(pLocal2, (int)(nLocal1 - (long long)pLocal2)))
            {
                return false;
            }
            pLocal2 = 0;
        }
        else
        {
            if (!pLocal2)
            {
                pLocal2 = (void*)nLocal1;
            }
        }
        ++nLocal1;
    }
    if (!pLocal2)
    {
        return false;
    }
    return sub_000000014534E750(pLocal2, (int)(nLocal1 - (long long)pLocal2));
}
