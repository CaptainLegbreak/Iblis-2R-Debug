// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144F1A2B0;
struct Object_144F1A2B0
{
    char n00;                           // 0x00
};

extern char g_0000000149CE7F80[];   // 0x0000000149CE7F80

// 0x0000000144F1A2B0
void* sub_0000000144F1A2B0(int nArg1)
{
    unsigned long long nLocal1 = (unsigned long long)"no error";
    for (; nArg1 > 0; --nArg1)
    {
        int nLocal2;
        while ((nLocal2 = ((Object_144F1A2B0*)nLocal1)->n00, ++nLocal1, nLocal2))
        {
        }
        if (!((Object_144F1A2B0*)nLocal1)->n00)
        {
            return g_0000000149CE7F80;
        }
    }
    return (void*)nLocal1;
}
