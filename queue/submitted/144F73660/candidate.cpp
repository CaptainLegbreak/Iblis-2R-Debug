// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Compiler_141263C50;
struct Object_144F73660;
struct Object_144F73660
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
};
struct Compiler_141263C50
{
    int nError;                             // 0x00
    char _unk0x04[0x7C];
    int nMode32;                            // 0x80
};

int sub_0000000144F709B0(Compiler_141263C50*, int, void*, int, long long);   // 0x0000000144F709B0
int sub_0000000144F70D60(Compiler_141263C50*, int, long long);   // 0x0000000144F70D60
int sub_0000000144F70E60(Compiler_141263C50*, unsigned char, unsigned char, long long);   // 0x0000000144F70E60
unsigned char* sub_0000000144F70F60(Compiler_141263C50*, int, int, long long, int, long long);   // 0x0000000144F70F60
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name

// 0x0000000144F73660
int sub_0000000144F73660(Compiler_141263C50* pArg1, int nArg2, void* pArg3, int nArg4, long long nArg5)
{
    if (nArg2 == 1 && nArg4 & 0x40 && (nArg5 > 127 || nArg5 < -128) && (pArg1->nMode32 != 0 || nArg5 <= 0x7FFFFFFF && nArg5 >= -2147483648LL))
    {
        do
        {
            if (sub_0000000144F70E60(pArg1, (unsigned char)((pArg1->nMode32 == 0 ? 1 : 0) != 0 ? 72 : 0), 61, nArg5))
                return pArg1->nError;
        } while (0);
        return 0;
    }
    Object_144F73660* pLocal1;
    if (nArg2 <= 63)
    {
        if (nArg4 & 0x40)
        {
            if (nArg5 <= 0x7FFFFFFF && nArg5 >= -2147483648LL || pArg1->nMode32 != 0)
            {
                pLocal1 = (Object_144F73660*)sub_0000000144F70F60(pArg1, 17, 64, nArg5, nArg2, 0);
                do
                {
                    if (!pLocal1)
                        return pArg1->nError;
                } while (0);
                pLocal1->n01 |= 56;
            }
            else
            {
                do
                {
                    if (sub_0000000144F70D60(pArg1, nArg2 == 15 ? 16 : 15, nArg5))
                        return pArg1->nError;
                } while (0);
                pLocal1 = (Object_144F73660*)sub_0000000144F70F60(pArg1, 1, nArg2 == 15 ? 16 : 15, 0, nArg2, 0);
                do
                {
                    if (!pLocal1)
                        return pArg1->nError;
                } while (0);
                pLocal1->n00 = 57;
            }
        }
        else
        {
            pLocal1 = (Object_144F73660*)sub_0000000144F70F60(pArg1, 1, nArg2, 0, nArg4, nArg5);
            do
            {
                if (!pLocal1)
                    return pArg1->nError;
            } while (0);
            pLocal1->n00 = 59;
        }
        return 0;
    }
    if (nArg4 <= 63 && !(nArg2 & 0x40))
    {
        pLocal1 = (Object_144F73660*)sub_0000000144F70F60(pArg1, 1, nArg4, 0, nArg2, (long long)pArg3);
        do
        {
            if (!pLocal1)
                return pArg1->nError;
        } while (0);
        pLocal1->n00 = 57;
        return 0;
    }
    if (nArg4 & 0x40)
    {
        if (nArg2 & 0x40)
        {
            do
            {
                if (sub_0000000144F709B0(pArg1, 15, nullptr, nArg2, (long long)pArg3))
                    return pArg1->nError;
            } while (0);
            nArg2 = 15;
            pArg3 = nullptr;
        }
        if (nArg5 <= 0x7FFFFFFF && nArg5 >= -2147483648LL || pArg1->nMode32 != 0)
        {
            pLocal1 = (Object_144F73660*)sub_0000000144F70F60(pArg1, 17, 64, nArg5, nArg2, (long long)pArg3);
            do
            {
                if (!pLocal1)
                    return pArg1->nError;
            } while (0);
            pLocal1->n01 |= 56;
        }
        else
        {
            do
            {
                if (sub_0000000144F70D60(pArg1, nArg2 == 15 ? 16 : 15, nArg5))
                    return pArg1->nError;
            } while (0);
            pLocal1 = (Object_144F73660*)sub_0000000144F70F60(pArg1, 1, nArg2 == 15 ? 16 : 15, 0, nArg2, (long long)pArg3);
            do
            {
                if (!pLocal1)
                    return pArg1->nError;
            } while (0);
            pLocal1->n00 = 57;
        }
    }
    else
    {
        do
        {
            if (sub_0000000144F709B0(pArg1, 15, nullptr, nArg2, (long long)pArg3))
                return pArg1->nError;
        } while (0);
        pLocal1 = (Object_144F73660*)sub_0000000144F70F60(pArg1, 1, 15, 0, nArg4, nArg5);
        do
        {
            if (!pLocal1)
                return pArg1->nError;
        } while (0);
        pLocal1->n00 = 59;
    }
    return 0;
}
