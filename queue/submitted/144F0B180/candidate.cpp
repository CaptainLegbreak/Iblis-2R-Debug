// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144F0BFD0;

int sub_0000000144F0BFD0(Object_144F0BFD0*, unsigned char*);   // 0x0000000144F0BFD0

// 0x0000000144F0B180
int sub_0000000144F0B180(void* pArg1)
{
    unsigned char nLocal2 = 0;
    while (!nLocal2)
    {
        int nLocal1 = sub_0000000144F0BFD0((Object_144F0BFD0*)pArg1, &nLocal2);
        if (nLocal1)
        {
            return nLocal1;
        }
    }
    return 0;
}
