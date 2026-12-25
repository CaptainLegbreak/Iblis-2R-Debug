// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143490970;
struct Object_143490C00;

void* sub_0000000143490970(Object_143490970*, unsigned int);   // 0x0000000143490970
int sub_0000000143490C00(Object_143490C00*, unsigned short*, unsigned short, int, void*, unsigned short);   // 0x0000000143490C00
// iblis: differs the result is used here

// 0x0000000143490D20
int sub_0000000143490D20(Object_143490970* pArg1, int nArg2, int nArg3, unsigned char* pArg4, unsigned short nArg5)
{
    unsigned short* pLocal1 = (unsigned short*)sub_0000000143490970(pArg1, nArg2);
    if ((unsigned short)((unsigned int)nArg2 >> 5) == pLocal1[0])
        return sub_0000000143490C00((Object_143490C00*)pArg1, pLocal1, (unsigned short)(nArg2 & 0x1F), nArg3, pArg4, nArg5);
    else
    {
        if (nArg5 > 0)
            *pArg4 = 0;
        return 0;
    }
}
