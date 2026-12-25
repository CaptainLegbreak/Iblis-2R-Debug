// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef char (*Fn_1434856F0)(void*, int);
struct Object_14341EAE0;
struct Object_1434856F0;
struct Object_1434856F0
{
    char _unk0x00[0x30];
    Fn_1434856F0 p30;                       // 0x30
};

int sub_000000014341EAE0(Object_14341EAE0*, int);   // 0x000000014341EAE0

// 0x00000001434856F0
int sub_00000001434856F0(void* pArg1, Object_14341EAE0* pArg2, int* pArg3, int nArg4, char cArg5)
{
    unsigned int nLocal1;
    if (*pArg3 < nArg4)
    {
        void* pLocal2 = (char*)pArg1 - 8;
        Fn_1434856F0 pLocal3 = (*(Object_1434856F0**)((char*)pArg1 - 8))->p30;
        nLocal1 = sub_000000014341EAE0(pArg2, *pArg3);
        unsigned int nLocal4 = nLocal1;
        if (pLocal3(pLocal2, nLocal4))
        {
            *pArg3 += nLocal1 <= 0xFFFF ? 1 : 2;
            return 2;
        }
    }
    if (*pArg3 > nArg4)
    {
        void* pLocal5 = (char*)pArg1 - 8;
        Fn_1434856F0 pLocal6 = (*(Object_1434856F0**)((char*)pArg1 - 8))->p30;
        nLocal1 = sub_000000014341EAE0(pArg2, *pArg3);
        unsigned int nLocal7 = nLocal1;
        if (pLocal6(pLocal5, nLocal7))
        {
            --*pArg3;
            if (*pArg3 >= 0)
                *pArg3 -= ((unsigned int)sub_000000014341EAE0(pArg2, *pArg3) <= 0xFFFF ? 1 : 2) - 1;
            return 2;
        }
    }
    if (cArg5 && *pArg3 == nArg4)
        return 1;
    return 0;
}
