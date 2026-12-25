// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Compiler_141263C50;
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

// 0x0000000144F73BA0
int sub_0000000144F73BA0(Compiler_141263C50* pArg1, int nArg2, long long nArg3, int nArg4, long long nArg5)
{
    if (nArg2 == 1 && nArg4 & 0x40 && (nArg5 > 127 || nArg5 < -128) && (pArg1->nMode32 != 0 || nArg5 <= 0x7FFFFFFF && nArg5 >= -2147483648LL))
    {
        do
        {
            if (sub_0000000144F70E60(pArg1, (unsigned char)((pArg1->nMode32 == 0 ? 1 : 0) != 0 ? 72 : 0), 169, nArg5))
                return pArg1->nError;
        } while (0);
        return 0;
    }
    if (nArg4 == 1 && nArg2 & 0x40 && (nArg3 > 127 || nArg3 < -128) && (pArg1->nMode32 != 0 || nArg3 <= 0x7FFFFFFF && nArg3 >= -2147483648LL))
    {
        do
        {
            if (sub_0000000144F70E60(pArg1, (unsigned char)((pArg1->nMode32 == 0 ? 1 : 0) != 0 ? 72 : 0), 169, nArg3))
                return pArg1->nError;
        } while (0);
        return 0;
    }
    unsigned char* pLocal1;
    if (!(nArg2 & 0x40))
    {
        if (nArg4 & 0x40)
        {
            if (nArg5 <= 0x7FFFFFFF && nArg5 >= -2147483648LL || pArg1->nMode32 != 0)
            {
                pLocal1 = sub_0000000144F70F60(pArg1, 1, 64, nArg5, nArg2, nArg3);
                do
                {
                    if (!pLocal1)
                        return pArg1->nError;
                } while (0);
                *pLocal1 = 247;
            }
            else
            {
                do
                {
                    if (sub_0000000144F70D60(pArg1, 15, nArg5))
                        return pArg1->nError;
                } while (0);
                pLocal1 = sub_0000000144F70F60(pArg1, 1, 15, 0, nArg2, nArg3);
                do
                {
                    if (!pLocal1)
                        return pArg1->nError;
                } while (0);
                *pLocal1 = 133;
            }
            return 0;
        }
        else if (nArg2 <= 63)
        {
            pLocal1 = sub_0000000144F70F60(pArg1, 1, nArg2, 0, nArg4, nArg5);
            do
            {
                if (!pLocal1)
                    return pArg1->nError;
            } while (0);
            *pLocal1 = 133;
            return 0;
        }
    }
    if (!(nArg4 & 0x40))
    {
        if (nArg2 & 0x40)
        {
            if (nArg3 <= 0x7FFFFFFF && nArg3 >= -2147483648LL || pArg1->nMode32 != 0)
            {
                pLocal1 = sub_0000000144F70F60(pArg1, 1, 64, nArg3, nArg4, nArg5);
                do
                {
                    if (!pLocal1)
                        return pArg1->nError;
                } while (0);
                *pLocal1 = 247;
            }
            else
            {
                do
                {
                    if (sub_0000000144F70D60(pArg1, 15, nArg3))
                        return pArg1->nError;
                } while (0);
                pLocal1 = sub_0000000144F70F60(pArg1, 1, 15, 0, nArg4, nArg5);
                do
                {
                    if (!pLocal1)
                        return pArg1->nError;
                } while (0);
                *pLocal1 = 133;
            }
            return 0;
        }
        else if (nArg4 <= 63)
        {
            pLocal1 = sub_0000000144F70F60(pArg1, 1, nArg4, 0, nArg2, nArg3);
            do
            {
                if (!pLocal1)
                    return pArg1->nError;
            } while (0);
            *pLocal1 = 133;
            return 0;
        }
    }
    do
    {
        if (sub_0000000144F709B0(pArg1, 15, nullptr, nArg2, nArg3))
            return pArg1->nError;
    } while (0);
    if (nArg4 & 0x40)
    {
        if (nArg5 <= 0x7FFFFFFF && nArg5 >= -2147483648LL || pArg1->nMode32 != 0)
        {
            pLocal1 = sub_0000000144F70F60(pArg1, 1, 64, nArg5, 15, 0);
            do
            {
                if (!pLocal1)
                    return pArg1->nError;
            } while (0);
            *pLocal1 = 247;
        }
        else
        {
            do
            {
                if (sub_0000000144F70D60(pArg1, 16, nArg5))
                    return pArg1->nError;
            } while (0);
            pLocal1 = sub_0000000144F70F60(pArg1, 1, 16, 0, 15, 0);
            do
            {
                if (!pLocal1)
                    return pArg1->nError;
            } while (0);
            *pLocal1 = 133;
        }
    }
    else
    {
        pLocal1 = sub_0000000144F70F60(pArg1, 1, 15, 0, nArg4, nArg5);
        do
        {
            if (!pLocal1)
                return pArg1->nError;
        } while (0);
        *pLocal1 = 133;
    }
    return 0;
}
