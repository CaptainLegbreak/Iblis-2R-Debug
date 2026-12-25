// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef char (*Fn_143491080)(void*, int, int, void*, int);

unsigned short sub_0000000143490730(int, void*, unsigned short);   // 0x0000000143490730

// 0x0000000143491080
unsigned char sub_0000000143491080(int nArg1, int nArg2, Fn_143491080 pArg3, void* pArg4)
{
    if (pArg3)
    {
        while (nArg1 <= nArg2)
        {
            char szLocal1[200];
            unsigned short nLocal2 = sub_0000000143490730(nArg1, szLocal1, 200);
            szLocal1[(unsigned long long)(unsigned int)nLocal2] = 0;
            if (nLocal2 > 0 && !pArg3(pArg4, nArg1, 2, szLocal1, nLocal2))
                return 0;
            ++nArg1;
        }
    }
    return 1;
}
