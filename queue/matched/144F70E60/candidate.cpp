// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Compiler_141263C50;
struct Pool_1412635A0;
struct Compiler_141263C50
{
    int nError;                             // 0x00
    char _unk0x04[0x64];
    long long nSize;                        // 0x68
};

void* sub_0000000144F6E650(Pool_1412635A0*, unsigned long long);   // 0x0000000144F6E650
void sljit_unaligned_store_s32(void*, int);   // 0x0000000144F6EB80

// 0x0000000144F70E60
int sub_0000000144F70E60(Compiler_141263C50* pArg1, unsigned char nArg2, unsigned char nArg3, long long nArg4)
{
    int nLocal1 = (int)((long long)((nArg2 ? 1 : 0) + 1) + 4);
    unsigned char* pLocal2 = (unsigned char*)sub_0000000144F6E650((Pool_1412635A0*)pArg1, nLocal1 + 1);
    do
    {
        if (!pLocal2)
            return pArg1->nError;
    } while (0);
    *pLocal2 = (unsigned char)nLocal1;
    ++pLocal2;
    pArg1->nSize = (long long)nLocal1 + pArg1->nSize;
    if (nArg2)
    {
        *pLocal2 = nArg2;
        ++pLocal2;
    }
    *pLocal2 = nArg3;
    ++pLocal2;
    sljit_unaligned_store_s32(pLocal2, (int)nArg4);
    return 0;
}
