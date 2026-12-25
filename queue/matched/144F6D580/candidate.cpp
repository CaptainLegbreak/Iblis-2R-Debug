// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Compiler_141263C50;
struct Object_144F6D580;
struct Object_144F6D580_1;
struct Pool_1412635A0;
struct sljit_compiler;
struct Object_144F6D580_1
{
    char _unk0x00[0xD];
};
struct Object_144F6D580
{
    char _unk0x00[0x18];
    long long n18;                          // 0x18
};
struct Compiler_141263C50
{
    int nError;                             // 0x00
    char _unk0x04[0x64];
    Object_144F6D580_1* nSize;              // 0x68
    char _unk0x70[0x10];
    int nMode32;                            // 0x80
    int n84;                                // 0x84
};

void* sub_0000000144F6E650(Pool_1412635A0*, unsigned long long);   // 0x0000000144F6E650
void* sub_0000000144F6E740(sljit_compiler*, unsigned long long);   // 0x0000000144F6E740
void sub_0000000144F6E970(void*, void*, int);   // 0x0000000144F6E970
int sub_0000000144F709B0(Compiler_141263C50*, int, void*, int, long long);   // 0x0000000144F709B0
unsigned char* sub_0000000144F70F60(Compiler_141263C50*, int, int, long long, int, long long);   // 0x0000000144F70F60
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
int sub_0000000144F719E0(Pool_1412635A0*, int);   // 0x0000000144F719E0

// 0x0000000144F6D580
int sub_0000000144F6D580(Compiler_141263C50* pArg1, int nArg2, int nArg3, long long nArg4)
{
    do
    {
        if (pArg1->nError != 0)
            return pArg1->nError;
    } while (0);
    if (nArg3 == 142)
        nArg4 += (long long)pArg1->n84;
    if (nArg2 >= 27)
    {
        if (nArg3 & 0x80 || nArg3 == 3)
        {
            do
            {
                if (sub_0000000144F709B0(pArg1, 16, nullptr, nArg3, nArg4))
                    return pArg1->nError;
            } while (0);
            nArg3 = 16;
        }
        do
        {
            if (sub_0000000144F719E0((Pool_1412635A0*)pArg1, nArg2))
                return pArg1->nError;
        } while (0);
    }
    unsigned char* pLocal1;
    if (nArg3 == 64)
    {
        Object_144F6D580* pLocal2 = (Object_144F6D580*)sub_0000000144F6E740((sljit_compiler*)pArg1, 32);
        do
        {
            if (!pLocal2)
            {
                pArg1->nError = 2;
                return 2;
            }
        } while (0);
        sub_0000000144F6E970(pLocal2, pArg1, 2);
        pLocal2->n18 = nArg4;
        ++pArg1->nSize;
        pLocal1 = (unsigned char*)sub_0000000144F6E650((Pool_1412635A0*)pArg1, 2);
        do
        {
            if (!pLocal1)
            {
                pArg1->nError = 2;
                return 2;
            }
        } while (0);
        *pLocal1 = 0;
        ++pLocal1;
        *pLocal1 = (unsigned char)(nArg2 + 2);
        ++pLocal1;
    }
    else
    {
        pArg1->nMode32 = 1;
        pLocal1 = sub_0000000144F70F60(pArg1, 1, 0, 0, nArg3, nArg4);
        do
        {
            if (!pLocal1)
                return pArg1->nError;
        } while (0);
        *pLocal1 = 255;
        ++pLocal1;
        *pLocal1 |= nArg2 >= 25 ? 16 : 32;
    }
    return 0;
}
