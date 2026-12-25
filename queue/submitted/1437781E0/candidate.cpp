// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000143776B80(void*, void*, void*);   // 0x0000000143776B80
int sub_0000000143778D00(void*, void*, char);   // 0x0000000143778D00
void* sub_000000014377E0A0(void*, void*, void*, void*);   // 0x000000014377E0A0
void* sub_000000014377E690(void*, void*, void*, void*, void*);   // 0x000000014377E690

// 0x00000001437781E0
void* sub_00000001437781E0(long long nArg1, long long nArg2, char cArg3)
{
    char cLocal1 = cArg3;
    long long nLocal2 = (long long)sub_000000014377E690(&nArg1, (void*)nArg2, &cArg3, (void*)" (", &cLocal1);
    if (cArg3 >> 7)
    {
        char cLocal3 = cArg3;
        long long nLocal4;
        if ((unsigned long long)nLocal2 < nArg2)
            nLocal4 = nArg2 - nLocal2;
        else
            nLocal4 = 0;
        long long nLocal5 = nArg1 + nLocal2;
        nLocal2 += (long long)sub_000000014377E0A0(&nLocal5, (void*)nLocal4, (void*)", ", &cLocal3);
    }
    sub_0000000143778D00((void*)nArg1, (void*)nArg2, cArg3);
    return sub_0000000143776B80((void*)nArg1, (void*)nArg2, (void*)")");
}
