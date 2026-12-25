// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143526BE0;
struct Object_143527160;
struct Object_143524EE0;
struct Object_143524EE0
{
    unsigned char n00;                  // 0x00
};

int sub_0000000143526BE0(Object_143526BE0*, int);   // 0x0000000143526BE0
int sub_0000000143527160(Object_143527160*);   // 0x0000000143527160
// iblis: differs the caller takes 4 bytes
void* sub_0000000143527740(void*);   // 0x0000000143527740

// 0x0000000143524EE0
void sub_0000000143524EE0(void* pArg1, void* pArg2)
{
    unsigned int nLocal1 = 0;
    for (; (unsigned long long)nLocal1 < (unsigned long long)(unsigned int)sub_0000000143527160((Object_143527160*)pArg2) << 2; ++nLocal1)
    {
        int nLocal2 = (int)((unsigned long long)nLocal1 / 4);
        int nLocal3 = (int)((unsigned long long)nLocal1 % 4);
        int nLocal4 = (unsigned int)sub_0000000143526BE0((Object_143526BE0*)pArg2, nLocal2) >> (nLocal3 << 3);
        if (nLocal4 || (unsigned int)(nLocal2 + 1) < (unsigned int)sub_0000000143527160((Object_143527160*)pArg2))
        {
            ((Object_143524EE0*)sub_0000000143527740(pArg1))->n00 = (unsigned char)((int)(nLocal4 & 255));
        }
    }
}
