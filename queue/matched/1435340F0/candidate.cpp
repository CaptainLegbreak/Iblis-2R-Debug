// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435340F0;
struct Object_1435340F0
{
    char n00;                           // 0x00
};

bool bcIsWhitespace(int);   // 0x00000001405E4840

// 0x00000001435340F0
void* sub_00000001435340F0(void* pArg1, unsigned long long nArg2)
{
    unsigned long long nLocal1 = (unsigned long long)pArg1;
    for (; (void*)nLocal1 != (char*)pArg1 + nArg2; ++nLocal1)
    {
        if (!bcIsWhitespace(((Object_1435340F0*)nLocal1)->n00))
        {
            break;
        }
    }
    return (void*)(nLocal1 - (long long)pArg1);
}
