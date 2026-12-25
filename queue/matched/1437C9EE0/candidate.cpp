// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437C9EE0;
struct Object_1437C9EE0
{
    unsigned char n00;                  // 0x00
    char n01;                           // 0x01
    char n02;                           // 0x02
};

bool sub_00000001435A8830(unsigned int);   // 0x00000001435A8830
bool sub_00000001437CB520(void*, char);   // 0x00000001437CB520

// 0x00000001437C9EE0
bool sub_00000001437C9EE0(void* pArg1, unsigned long long nArg2, void* pArg3)
{
    unsigned long long nLocal1 = 0;
    for (; nLocal1 < nArg2; ++nLocal1)
    {
        char nLocal2 = (char)((Object_1437C9EE0*)((char*)pArg1 + nLocal1))->n00;
        if (nLocal2 == 37 && nLocal1 < nArg2 - 2 && sub_00000001435A8830(((Object_1437C9EE0*)((char*)pArg1 + nLocal1))->n01) && sub_00000001435A8830(((Object_1437C9EE0*)((char*)pArg1 + nLocal1))->n02))
        {
            nLocal1 += 2;
            continue;
        }
        if (!sub_00000001437CB520(pArg3, nLocal2))
        {
            return false;
        }
    }
    return true;
}
