// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000143776B80(void*, void*, void*);   // 0x0000000143776B80
int sub_0000000143778BD0(void*, void*, unsigned char);   // 0x0000000143778BD0
void* sub_000000014377E050(void*, void*, void*, void*);   // 0x000000014377E050
void* sub_000000014377E6F0(void*, void*, void*, void*, void*);   // 0x000000014377E6F0

// 0x0000000143777FC0
void* sub_0000000143777FC0(long long nArg1, long long nArg2, unsigned char nArg3)
{
    unsigned char nLocal1 = nArg3;
    long long nLocal2 = (long long)sub_000000014377E6F0(&nArg1, (void*)nArg2, &nArg3, (void*)" (", &nLocal1);
    if (nArg3 >> 7)
    {
        unsigned char nLocal3 = nArg3;
        long long nLocal4;
        if ((unsigned long long)nLocal2 < nArg2)
            nLocal4 = nArg2 - nLocal2;
        else
            nLocal4 = 0;
        long long nLocal5 = nArg1 + nLocal2;
        nLocal2 += (long long)sub_000000014377E050(&nLocal5, (void*)nLocal4, (void*)", ", &nLocal3);
    }
    sub_0000000143778BD0((void*)nArg1, (void*)nArg2, nArg3);
    return sub_0000000143776B80((void*)nArg1, (void*)nArg2, (void*)")");
}
