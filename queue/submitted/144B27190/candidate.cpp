// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144B27190;
struct Object_144B27190_1;
struct Object_144B27190
{
    unsigned char n00;                  // 0x00
};
struct Object_144B27190_1
{
    unsigned char n00;                  // 0x00
};


extern unsigned char g_00000001490C4AE0[];   // 0x00000001490C4AE0

// 0x0000000144B27190
bool sub_0000000144B27190(unsigned long long nArg1, unsigned long long nArg2, unsigned long long nArg3, void* pArg4, unsigned char nArg5)
{
    if ((void*)nArg2 != pArg4)
    {
        return false;
    }
    if (nArg5)
    {
        void* pLocal1 = (void*)(nArg1 + nArg2);
        for (; (void*)nArg1 < pLocal1; ++nArg1, ++nArg3)
        {
            if ((char)((Object_144B27190*)nArg1)->n00 != (char)((Object_144B27190_1*)nArg3)->n00)
            {
                return false;
            }
        }
    }
    else
    {
        unsigned long long nLocal2 = nArg1 + nArg2;
        for (; nArg1 < nLocal2; ++nArg1, ++nArg3)
        {
            if (g_00000001490C4AE0[((Object_144B27190*)nArg1)->n00] != g_00000001490C4AE0[((Object_144B27190_1*)nArg3)->n00])
            {
                return false;
            }
        }
    }
    return true;
}
