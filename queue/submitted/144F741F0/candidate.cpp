// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Compiler_141263C50;
struct Compiler_141263C50
{
    int nError;                             // 0x00
};

int sub_0000000144F709B0(Compiler_141263C50*, int, void*, int, long long);   // 0x0000000144F709B0
unsigned char* sub_0000000144F70F60(Compiler_141263C50*, int, int, long long, int, long long);   // 0x0000000144F70F60
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name

// 0x0000000144F741F0
int sub_0000000144F741F0(Compiler_141263C50* pArg1, unsigned char nArg2, int nArg3, void* pArg4, int nArg5, void* pArg6, int nArg7, void* pArg8)
{
    unsigned char* pLocal1;
    if (nArg7 & 0x40 || nArg7 == 3)
    {
        if (nArg3 == nArg5 && pArg4 == pArg6)
        {
            pLocal1 = sub_0000000144F70F60(pArg1, 33, nArg7, (long long)pArg8, nArg3, (long long)pArg4);
            do
            {
                if (!pLocal1)
                    return pArg1->nError;
            } while (0);
            *pLocal1 |= nArg2;
            return 0;
        }
        if (nArg3 == 0)
        {
            do
            {
                if (sub_0000000144F709B0(pArg1, 15, nullptr, nArg5, (long long)pArg6))
                    return pArg1->nError;
            } while (0);
            pLocal1 = sub_0000000144F70F60(pArg1, 33, nArg7, (long long)pArg8, 15, 0);
            do
            {
                if (!pLocal1)
                    return pArg1->nError;
            } while (0);
            *pLocal1 |= nArg2;
            return 0;
        }
        if (nArg3 == 3 && nArg7 == 3)
        {
            do
            {
                if (sub_0000000144F709B0(pArg1, 15, nullptr, nArg5, (long long)pArg6))
                    return pArg1->nError;
            } while (0);
            pLocal1 = sub_0000000144F70F60(pArg1, 33, 3, 0, 15, 0);
            do
            {
                if (!pLocal1)
                    return pArg1->nError;
            } while (0);
            *pLocal1 |= nArg2;
            do
            {
                if (sub_0000000144F709B0(pArg1, 3, nullptr, 15, 0))
                    return pArg1->nError;
            } while (0);
            return 0;
        }
        if (nArg3 <= 63)
        {
            do
            {
                if (sub_0000000144F709B0(pArg1, nArg3, nullptr, nArg5, (long long)pArg6))
                    return pArg1->nError;
            } while (0);
            pLocal1 = sub_0000000144F70F60(pArg1, 33, nArg7, (long long)pArg8, nArg3, 0);
            do
            {
                if (!pLocal1)
                    return pArg1->nError;
            } while (0);
            *pLocal1 |= nArg2;
            return 0;
        }
        do
        {
            if (sub_0000000144F709B0(pArg1, 15, nullptr, nArg5, (long long)pArg6))
                return pArg1->nError;
        } while (0);
        pLocal1 = sub_0000000144F70F60(pArg1, 33, nArg7, (long long)pArg8, 15, 0);
        do
        {
            if (!pLocal1)
                return pArg1->nError;
        } while (0);
        *pLocal1 |= nArg2;
        do
        {
            if (sub_0000000144F709B0(pArg1, nArg3, pArg4, 15, 0))
                return pArg1->nError;
        } while (0);
        return 0;
    }
    if (nArg3 == 3)
    {
        do
        {
            if (sub_0000000144F709B0(pArg1, 15, nullptr, nArg5, (long long)pArg6))
                return pArg1->nError;
        } while (0);
        do
        {
            if (sub_0000000144F709B0(pArg1, 3, nullptr, nArg7, (long long)pArg8))
                return pArg1->nError;
        } while (0);
        pLocal1 = sub_0000000144F70F60(pArg1, 33, 3, 0, 15, 0);
        do
        {
            if (!pLocal1)
                return pArg1->nError;
        } while (0);
        *pLocal1 |= nArg2;
        do
        {
            if (sub_0000000144F709B0(pArg1, 3, nullptr, 15, 0))
                return pArg1->nError;
        } while (0);
    }
    else if (nArg3 <= 63 && nArg3 != nArg7 && (!(nArg7 & 0x80) || (nArg7 & 0x3F) != nArg3 && (nArg7 >> 8 & 0x3F) != nArg3))
    {
        if (nArg5 != nArg3)
        {
            do
            {
                if (sub_0000000144F709B0(pArg1, nArg3, nullptr, nArg5, (long long)pArg6))
                    return pArg1->nError;
            } while (0);
        }
        do
        {
            if (sub_0000000144F709B0(pArg1, 15, nullptr, 3, 0))
                return pArg1->nError;
        } while (0);
        do
        {
            if (sub_0000000144F709B0(pArg1, 3, nullptr, nArg7, (long long)pArg8))
                return pArg1->nError;
        } while (0);
        pLocal1 = sub_0000000144F70F60(pArg1, 33, 3, 0, nArg3, 0);
        do
        {
            if (!pLocal1)
                return pArg1->nError;
        } while (0);
        *pLocal1 |= nArg2;
        do
        {
            if (sub_0000000144F709B0(pArg1, 3, nullptr, 15, 0))
                return pArg1->nError;
        } while (0);
    }
    else
    {
        do
        {
            if (sub_0000000144F709B0(pArg1, 15, nullptr, nArg5, (long long)pArg6))
                return pArg1->nError;
        } while (0);
        do
        {
            if (sub_0000000144F709B0(pArg1, 16, nullptr, nArg7, (long long)pArg8))
                return pArg1->nError;
        } while (0);
        pLocal1 = sub_0000000144F70F60(pArg1, 1, 16, 0, 3, 0);
        do
        {
            if (!pLocal1)
                return pArg1->nError;
        } while (0);
        *pLocal1 = 135;
        pLocal1 = sub_0000000144F70F60(pArg1, 33, 3, 0, 15, 0);
        do
        {
            if (!pLocal1)
                return pArg1->nError;
        } while (0);
        *pLocal1 |= nArg2;
        do
        {
            if (sub_0000000144F709B0(pArg1, 3, nullptr, 16, 0))
                return pArg1->nError;
        } while (0);
        do
        {
            if (sub_0000000144F709B0(pArg1, nArg3, pArg4, 15, 0))
                return pArg1->nError;
        } while (0);
    }
    return 0;
}
