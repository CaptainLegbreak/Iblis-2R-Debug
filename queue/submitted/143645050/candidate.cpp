// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143645160;
struct Object_143645160_1;

int sub_0000000143645160(Object_143645160*, Object_143645160_1*);   // 0x0000000143645160

// 0x0000000143645050
int sub_0000000143645050(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4, unsigned char nArg5)
{
    int nLocal1 = sub_0000000143645160((Object_143645160*)pArg2, (Object_143645160_1*)pArg3);
    if (nLocal1 < 0)
    {
        return nArg4;
    }
    else
    {
        if (nLocal1 > 0)
        {
            return nArg5;
        }
    }
    return nArg4 | nArg5;
}
