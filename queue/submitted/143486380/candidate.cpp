// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14341EAE0;

int sub_00000001433D8340(void*, unsigned int);   // 0x00000001433D8340
int Length(void*);   // 0x00000001433DE010
int sub_000000014341EAE0(Object_14341EAE0*, int);   // 0x000000014341EAE0
char sub_0000000143485B90(int);   // 0x0000000143485B90

// 0x0000000143486380
int sub_0000000143486380(void* pArg1, Object_14341EAE0* pArg2, int nArg3, int nArg4)
{
    int nLocal1 = 0;
    if (nLocal1 == Length(pArg1))
        return nArg3;
    unsigned int nLocal2 = sub_00000001433D8340(pArg1, nLocal1);
    while (nArg3 < nArg4)
    {
        unsigned int nLocal3 = sub_000000014341EAE0(pArg2, nArg3);
        if (nLocal2 == 126)
        {
            if (sub_0000000143485B90(nLocal3))
            {
                nArg3 += nLocal3 <= 0xFFFF ? 1 : 2;
                continue;
            }
            else
            {
                ++nLocal1;
                if (nLocal1 == Length(pArg1))
                    return nArg3;
            }
        }
        else if (nLocal3 == nLocal2)
        {
            nArg3 += nLocal3 <= 0xFFFF ? 1 : 2;
            nLocal1 += nLocal2 <= 0xFFFF ? 1 : 2;
            if (nLocal1 == Length(pArg1))
                return nArg3;
        }
        else
            return -1;
        nLocal2 = sub_00000001433D8340(pArg1, nLocal1);
    }
    return -1;
}
