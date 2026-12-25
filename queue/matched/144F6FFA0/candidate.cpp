// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Compiler_141263C50;
struct Object_144F6FFA0;
struct Object_144F6FFA0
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

// 0x0000000144F6FFA0
int sub_0000000144F6FFA0(Compiler_141263C50* pArg1, unsigned char nArg2, unsigned char nArg3, unsigned char nArg4, unsigned char nArg5, int nArg6, void* pArg7, int nArg8, void* pArg9, int nArg10, long long nArg11)
{
    Object_144F6FFA0* pLocal1;
    if (nArg6 == 0)
    {
        do
        {
            if (sub_0000000144F709B0(pArg1, 15, nullptr, nArg8, (long long)pArg9))
                return pArg1->nError;
        } while (0);
        if (nArg10 & 0x40)
        {
            if (nArg11 <= 0x7FFFFFFF && nArg11 >= -2147483648LL || pArg1->nMode32 != 0)
            {
                pLocal1 = (Object_144F6FFA0*)sub_0000000144F70F60(pArg1, 17, 64, nArg11, 15, 0);
                do
                {
                    if (!pLocal1)
                        return pArg1->nError;
                } while (0);
                pLocal1->n01 |= nArg4;
            }
            else
            {
                do
                {
                    if (sub_0000000144F70D60(pArg1, 16, nArg11))
                        return pArg1->nError;
                } while (0);
                pLocal1 = (Object_144F6FFA0*)sub_0000000144F70F60(pArg1, 1, 16, 0, 15, 0);
                do
                {
                    if (!pLocal1)
                        return pArg1->nError;
                } while (0);
                pLocal1->n00 = nArg3;
            }
        }
        else
        {
            pLocal1 = (Object_144F6FFA0*)sub_0000000144F70F60(pArg1, 1, 15, 0, nArg10, nArg11);
            do
            {
                if (!pLocal1)
                    return pArg1->nError;
            } while (0);
            pLocal1->n00 = nArg2;
        }
        return 0;
    }
    if (nArg6 == nArg8 && pArg7 == pArg9)
    {
        if (nArg10 & 0x40)
        {
            if (nArg6 == 1 && (nArg11 > 127 || nArg11 < -128) && (pArg1->nMode32 != 0 || nArg11 <= 0x7FFFFFFF && nArg11 >= -2147483648LL))
            {
                do
                {
                    if (sub_0000000144F70E60(pArg1, (unsigned char)((pArg1->nMode32 == 0 ? 1 : 0) != 0 ? 72 : 0), nArg5, nArg11))
                        return pArg1->nError;
                } while (0);
            }
            else if (nArg11 <= 0x7FFFFFFF && nArg11 >= -2147483648LL || pArg1->nMode32 != 0)
            {
                pLocal1 = (Object_144F6FFA0*)sub_0000000144F70F60(pArg1, 17, 64, nArg11, nArg6, (long long)pArg7);
                do
                {
                    if (!pLocal1)
                        return pArg1->nError;
                } while (0);
                pLocal1->n01 |= nArg4;
            }
            else
            {
                do
                {
                    if (sub_0000000144F70D60(pArg1, nArg6 == 15 ? 16 : 15, nArg11))
                        return pArg1->nError;
                } while (0);
                pLocal1 = (Object_144F6FFA0*)sub_0000000144F70F60(pArg1, 1, nArg6 == 15 ? 16 : 15, 0, nArg6, (long long)pArg7);
                do
                {
                    if (!pLocal1)
                        return pArg1->nError;
                } while (0);
                pLocal1->n00 = nArg3;
            }
        }
        else if (nArg6 <= 63)
        {
            pLocal1 = (Object_144F6FFA0*)sub_0000000144F70F60(pArg1, 1, nArg6, (long long)pArg7, nArg10, nArg11);
            do
            {
                if (!pLocal1)
                    return pArg1->nError;
            } while (0);
            pLocal1->n00 = nArg2;
        }
        else if (nArg10 <= 63)
        {
            pLocal1 = (Object_144F6FFA0*)sub_0000000144F70F60(pArg1, 1, nArg10, nArg11, nArg6, (long long)pArg7);
            do
            {
                if (!pLocal1)
                    return pArg1->nError;
            } while (0);
            pLocal1->n00 = nArg3;
        }
        else
        {
            do
            {
                if (sub_0000000144F709B0(pArg1, 15, nullptr, nArg10, nArg11))
                    return pArg1->nError;
            } while (0);
            pLocal1 = (Object_144F6FFA0*)sub_0000000144F70F60(pArg1, 1, 15, 0, nArg6, (long long)pArg7);
            do
            {
                if (!pLocal1)
                    return pArg1->nError;
            } while (0);
            pLocal1->n00 = nArg3;
        }
        return 0;
    }
    if (nArg6 <= 63 && nArg6 != nArg10)
    {
        do
        {
            if (sub_0000000144F709B0(pArg1, nArg6, nullptr, nArg8, (long long)pArg9))
                return pArg1->nError;
        } while (0);
        if (nArg10 & 0x40)
        {
            if (nArg11 <= 0x7FFFFFFF && nArg11 >= -2147483648LL || pArg1->nMode32 != 0)
            {
                pLocal1 = (Object_144F6FFA0*)sub_0000000144F70F60(pArg1, 17, 64, nArg11, nArg6, 0);
                do
                {
                    if (!pLocal1)
                        return pArg1->nError;
                } while (0);
                pLocal1->n01 |= nArg4;
            }
            else
            {
                do
                {
                    if (sub_0000000144F70D60(pArg1, nArg6 == 15 ? 16 : 15, nArg11))
                        return pArg1->nError;
                } while (0);
                pLocal1 = (Object_144F6FFA0*)sub_0000000144F70F60(pArg1, 1, nArg6 == 15 ? 16 : 15, 0, nArg6, 0);
                do
                {
                    if (!pLocal1)
                        return pArg1->nError;
                } while (0);
                pLocal1->n00 = nArg3;
            }
        }
        else
        {
            pLocal1 = (Object_144F6FFA0*)sub_0000000144F70F60(pArg1, 1, nArg6, 0, nArg10, nArg11);
            do
            {
                if (!pLocal1)
                    return pArg1->nError;
            } while (0);
            pLocal1->n00 = nArg2;
        }
    }
    else
    {
        do
        {
            if (sub_0000000144F709B0(pArg1, 15, nullptr, nArg8, (long long)pArg9))
                return pArg1->nError;
        } while (0);
        if (nArg10 & 0x40)
        {
            if (nArg11 <= 0x7FFFFFFF && nArg11 >= -2147483648LL || pArg1->nMode32 != 0)
            {
                pLocal1 = (Object_144F6FFA0*)sub_0000000144F70F60(pArg1, 17, 64, nArg11, 15, 0);
                do
                {
                    if (!pLocal1)
                        return pArg1->nError;
                } while (0);
                pLocal1->n01 |= nArg4;
            }
            else
            {
                do
                {
                    if (sub_0000000144F70D60(pArg1, 16, nArg11))
                        return pArg1->nError;
                } while (0);
                pLocal1 = (Object_144F6FFA0*)sub_0000000144F70F60(pArg1, 1, 16, 0, 15, 0);
                do
                {
                    if (!pLocal1)
                        return pArg1->nError;
                } while (0);
                pLocal1->n00 = nArg3;
            }
        }
        else
        {
            pLocal1 = (Object_144F6FFA0*)sub_0000000144F70F60(pArg1, 1, 15, 0, nArg10, nArg11);
            do
            {
                if (!pLocal1)
                    return pArg1->nError;
            } while (0);
            pLocal1->n00 = nArg2;
        }
        do
        {
            if (sub_0000000144F709B0(pArg1, nArg6, pArg7, 15, 0))
                return pArg1->nError;
        } while (0);
    }
    return 0;
}
