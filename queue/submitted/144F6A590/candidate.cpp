// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct sljit_compiler;
struct Object_144F6A590;
struct Object_144F6A590
{
    int n00;                            // 0x00
};

void* sub_0000000144F6E740(sljit_compiler*, unsigned long long);   // 0x0000000144F6E740

// 0x0000000144F6A590
void* sub_0000000144F6A590(Object_144F6A590* pArg1, int nArg2)
{
    do
    {
        if (pArg1->n00)
        {
            return 0;
        }
    } while (false);
    if (nArg2 <= 0 || nArg2 > 128)
    {
        return 0;
    }
    nArg2 = nArg2 + 7 & 0xFFFFFFF8;
    return sub_0000000144F6E740((sljit_compiler*)pArg1, (long long)nArg2);
}
