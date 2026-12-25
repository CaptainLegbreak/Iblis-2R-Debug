// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000143935410(void*, void*);   // 0x0000000143935410
void* sub_0000000143935510(void*, void*);   // 0x0000000143935510
void sub_0000000143937510(void*, void*);   // 0x0000000143937510
void* sub_00000001439375D0(void*);   // 0x00000001439375D0

// 0x0000000143958D60
void sub_0000000143958D60(void* pArg1, int nArg2, int nArg3, int nArg4, void* pArg5)
{
    sub_0000000143937510(pArg5, sub_00000001439375D0(pArg1));
    long long nLocal1 = 0;
    for (int nLocal2 = nArg2; nLocal2 <= nArg3; ++nLocal2)
    {
        if (!(nLocal2 % nArg4))
            nLocal1 = 0;
        *(long long*)sub_0000000143935410(pArg5, (void*)(long long)nLocal2) = nLocal1;
        nLocal1 += *(long long*)sub_0000000143935510(pArg1, (void*)(long long)nLocal2);
    }
}
