// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14350B0F0;
struct Object_14350B0F0
{
    unsigned int n00;                   // 0x00
};


// 0x000000014350B0F0
int sub_000000014350B0F0(void* pArg1, unsigned int nArg2, unsigned int nArg3, Object_14350B0F0* pArg4)
{
    pArg4->n00 = (unsigned int)((unsigned long long)(nArg2 - nArg3) - 4);
    if ((unsigned long long)nArg2 >= (unsigned long long)nArg3 + 4)
    {
        int nLocal1 = *(int*)((char*)pArg1 + (unsigned long long)pArg4->n00);
        if (nLocal1 == 0x5349474E)
        {
            return 1;
        }
    }
    return 0;
}
