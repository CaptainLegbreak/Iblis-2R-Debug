// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14449B730;

int sub_000000014449B730(void*, Object_14449B730*);   // 0x000000014449B730
int sub_000000014449B7C0(void*, void*, int);   // 0x000000014449B7C0

// 0x000000014449B800
int sub_000000014449B800(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    unsigned int nLocal1;
    if (0 != 1)
    {
        int nLocal2 = (nArg4 != 0 || nArg3 != 0) && (nArg4 == 0 || nArg3 == 0) ? 1 : 0;
        nLocal1 = sub_000000014449B7C0(pArg1, pArg2, nLocal2);
    }
    else
        nLocal1 = sub_000000014449B730(pArg1, (Object_14449B730*)pArg2);
    if (nLocal1 < 64)
        nLocal1 = 64;
    return nLocal1;
}
