// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433DC450;
struct Object_1433DC450
{
    unsigned char n00;                  // 0x00
};

extern "C" void* memcpy(void*, const void*, unsigned long long);
void sub_000000014533D970(void*, void*);   // 0x000000014533D970

// 0x00000001433DC450
void* sub_00000001433DC450(void* pArg1, int nArg2, void* pArg3, int nArg4, int nArg5)
{
    if (nArg5 > 0)
    {
        sub_000000014533D970((short*)pArg1 + nArg2, (void*)1);
        return memcpy(&((Object_1433DC450*)((short*)pArg3 + nArg4))->n00, (short*)pArg1 + nArg2, (long long)nArg5 << 1);
    }
}
