// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143526BE0;

int sub_0000000143526BE0(Object_143526BE0*, int);   // 0x0000000143526BE0
void* sub_0000000143527160(void*);   // 0x0000000143527160

// 0x0000000143522DA0
int sub_0000000143522DA0(void* pArg1)
{
    unsigned int nLocal1 = 0;
    for (; nLocal1 < (unsigned int)(long long)sub_0000000143527160(pArg1); ++nLocal1)
    {
        if (!sub_0000000143526BE0((Object_143526BE0*)pArg1, nLocal1))
        {
            continue;
        }
        int nLocal2 = 1;
        unsigned int nLocal3 = 0;
        for (; nLocal3 < 32; ++nLocal3, nLocal2 <<= 1)
        {
            if (sub_0000000143526BE0((Object_143526BE0*)pArg1, nLocal1) & nLocal2)
            {
                return nLocal1 * 32 + nLocal3;
            }
        }
    }
    return 0;
}
