// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143526BE0;

int sub_0000000143526BE0(Object_143526BE0*, int);   // 0x0000000143526BE0
void* sub_0000000143527160(void*);   // 0x0000000143527160
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000143522DA0
int sub_0000000143522DA0(void* pArg1)
{
    unsigned int index = 0;
    for (; index < (unsigned int)(long long)sub_0000000143527160(pArg1); ++index)
    {
        if (!sub_0000000143526BE0((Object_143526BE0*)pArg1, index))
        {
            continue;
        }
        int bitVal = 1;
        unsigned int bitPos = 0;
        for (; bitPos < 32; ++bitPos, bitVal <<= 1)
        {
            if (sub_0000000143526BE0((Object_143526BE0*)pArg1, index) & bitVal)
            {
                return index * 32 + bitPos;
            }
        }
    }
    return 0;
}
