// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A73150;
struct Object_142A73150
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

bool sub_0000000142A5EAD0(void*, void*);   // 0x0000000142A5EAD0

// 0x0000000142A73150
bool sub_0000000142A73150(Object_142A73150* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_142A73150*)(&pArg1->n08))
    {
        if (!sub_0000000142A5EAD0(&nArg3, pArg1))
        {
            return false;
        }
    }
    return true;
}
