// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Compiler_1412679C0;
struct sljit_compiler;
struct Compiler_1412679C0
{
    int n00;                                // 0x00
};

int sub_0000000144F6C990(Compiler_1412679C0*, int, int, long long, int, long long, int, long long);   // 0x0000000144F6C990
void* sub_0000000144F6D1C0(sljit_compiler*, int);   // 0x0000000144F6D1C0

// 0x0000000144F6D310
void* sub_0000000144F6D310(Compiler_1412679C0* pArg1, int nArg2, int nArg3, void* pArg4, int nArg5, void* pArg6)
{
    do
    {
        if (pArg1->n00 != 0)
            return nullptr;
    } while (0);
    int nLocal1 = nArg2 & 0xFF;
    if (nArg3 & 0x40 && !(nArg5 & 0x40))
    {
        switch (nLocal1)
        {
        case 2:
            nLocal1 = 4;
            break;
        case 3:
            nLocal1 = 5;
            break;
        case 4:
            nLocal1 = 2;
            break;
        case 5:
            nLocal1 = 3;
            break;
        case 6:
            nLocal1 = 8;
            break;
        case 7:
            nLocal1 = 9;
            break;
        case 8:
            nLocal1 = 6;
            break;
        case 9:
            nLocal1 = 7;
        }
        nArg2 = nLocal1 | nArg2 & 0x1100;
        int nLocal2 = nArg3;
        nArg3 = nArg5;
        nArg5 = nLocal2;
        void* pLocal3 = pArg4;
        pArg4 = pArg6;
        pArg6 = pLocal3;
    }
    int nLocal4;
    if (nLocal1 <= 1)
        nLocal4 = 512;
    else
        nLocal4 = nLocal1 << 10;
    do
    {
        if (sub_0000000144F6C990(pArg1, nLocal4 | 0x62 | nArg2 & 0x100, 0, 0, nArg3, (long long)pArg4, nArg5, (long long)pArg6))
            return nullptr;
    } while (0);
    return sub_0000000144F6D1C0((sljit_compiler*)pArg1, nLocal1 | nArg2 & 0x1100);
}
