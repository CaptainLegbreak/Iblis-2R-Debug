// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1453352E0;
struct Object_1453352E0
{
    unsigned char n00;                  // 0x00
};


// 0x00000001453352E0
void* sub_00000001453352E0(void* pArg1, unsigned long long nArg2, void* pArg3)
{
    void* pLocal1 = pArg3;
    unsigned long long nLocal2 = 0;
    for (; nLocal2 < nArg2; ++nLocal2)
    {
        if (true)
        {
            pLocal1 = (void*)((long long)pLocal1 ^ (unsigned long long)(unsigned int)((Object_1453352E0*)((char*)pArg1 + nLocal2))->n00);
        }
        else
        {
            pLocal1 = (void*)((long long)pLocal1 ^ (long long)(((Object_1453352E0*)((char*)pArg1 + nLocal2))->n00 | 32));
        }
        pLocal1 = (void*)((long long)pLocal1 * 0x100000001B3LL);
    }
    return pLocal1;
}
