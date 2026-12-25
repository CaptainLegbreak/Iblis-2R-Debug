// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143FAE2F0;
struct Object_143FAE740;
struct Object_143FAE740
{
    long long _unk0x00[2];
};

void* sub_0000000143FAE2F0(Object_143FAE2F0*, long long, long long, void*, bool(*)(void*,void*));   // 0x0000000143FAE2F0
void* sub_0000000143FAEA40(void*);   // 0x0000000143FAEA40
void* sub_0000000143FB05B0(void*, void*);   // 0x0000000143FB05B0

// 0x0000000143FAE740
void* sub_0000000143FAE740(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2 * 2 + 2;
    while (nLocal2 < nArg3)
    {
        if (((bool (*)(void*, void*))pArg5)(&((Object_143FAE740*)pArg1)[nLocal2], &((Object_143FAE740*)pArg1)[(nLocal2 - 1)]))
        {
            --nLocal2;
        }
        sub_0000000143FB05B0(&((Object_143FAE740*)pArg1)[nArg2], sub_0000000143FAEA40(&((Object_143FAE740*)pArg1)[nLocal2]));
        nArg2 = nLocal2;
        nLocal2 = nArg2 * 2 + 2;
    }
    if (nLocal2 == nArg3)
    {
        sub_0000000143FB05B0(&((Object_143FAE740*)pArg1)[nArg2], sub_0000000143FAEA40(&((Object_143FAE740*)pArg1)[(nLocal2 - 1)]));
        nArg2 = nLocal2 - 1;
    }
    return sub_0000000143FAE2F0((Object_143FAE2F0*)pArg1, (long long)pLocal1, nArg2, sub_0000000143FAEA40(pArg4), (bool(*)(void*,void*))pArg5);
}
