// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14368A400;
struct Object_14368A400
{
    unsigned char n00;                  // 0x00
};


// 0x000000014368A400
bool sub_000000014368A400(void* pArg1)
{
    unsigned long long nLocal1 = (unsigned long long)pArg1;
    if (!pArg1)
    {
        return true;
    }
    while (((Object_14368A400*)nLocal1)->n00)
    {
        int nLocal2 = ((Object_14368A400*)nLocal1)->n00 & 128;
        ++nLocal1;
        if (nLocal2)
        {
            return false;
        }
    }
    return true;
}
