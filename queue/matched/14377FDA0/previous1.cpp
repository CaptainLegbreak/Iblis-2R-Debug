// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14377FDA0;
struct Object_14377FDA0
{
    unsigned char n00;                  // 0x00
};

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x000000014377FDA0
void* sub_000000014377FDA0(void* pArg1, unsigned long long nArg2, void* pArg3, void* pArg4)
{
    if (nArg2 > 0)
    {
        --nArg2;
        if ((void*)nArg2 > pArg4)
        {
            nArg2 = (unsigned long long)pArg4;
        }
        memcpy(pArg1, pArg3, nArg2);
        ((Object_14377FDA0*)((char*)pArg1 + nArg2))->n00 = 0;
    }
    return pArg4;
}
