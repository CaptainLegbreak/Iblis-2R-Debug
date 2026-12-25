// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000143776B80(void*, void*, void*);   // 0x0000000143776B80
void sub_00000001437791E0(void*, void*, int);   // 0x00000001437791E0
void* sub_000000014377E190(void*, void*, void*, void*);   // 0x000000014377E190
void* sub_000000014377E870(void*, void*, void*, void*, void*);   // 0x000000014377E870

// 0x00000001437785E0
void* sub_00000001437785E0(long long nArg1, long long nArg2, unsigned int nArg3)
{
    unsigned int nLocal1 = nArg3;
    long long nLocal2 = (long long)sub_000000014377E870(&nArg1, (void*)nArg2, &nArg3, (void*)" (", &nLocal1);
    if (nArg3 >> 31)
    {
        unsigned int nLocal3 = nArg3;
        long long nLocal4;
        if ((unsigned long long)nLocal2 < nArg2)
            nLocal4 = nArg2 - nLocal2;
        else
            nLocal4 = 0;
        long long nLocal5 = nArg1 + nLocal2;
        nLocal2 += (long long)sub_000000014377E190(&nLocal5, (void*)nLocal4, (void*)", ", &nLocal3);
    }
    sub_00000001437791E0((void*)nArg1, (void*)nArg2, nArg3);
    return sub_0000000143776B80((void*)nArg1, (void*)nArg2, (void*)")");
}
