// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* bcStrCat(void*, void*, void*);   // 0x0000000143776B80
int sub_0000000143778D00(void*, void*, char);   // 0x0000000143778D00
void* sub_000000014377E0A0(void*, void*, void*, void*);   // 0x000000014377E0A0
void* sub_000000014377E690(void*, void*, void*, void*, void*);   // 0x000000014377E690
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001437781E0
void* sub_00000001437781E0(long long dst, long long dstLen, char cArg3)
{
    char cLocal1 = cArg3;
    long long len = (long long)sub_000000014377E690(&dst, (void*)dstLen, &cArg3, (void*)" (", &cLocal1);
    if (cArg3 >> 7)
    {
        char cLocal3 = cArg3;
        long long nLocal4;
        if ((unsigned long long)len < dstLen)
            nLocal4 = dstLen - len;
        else
            nLocal4 = 0;
        long long nLocal5 = dst + len;
        len += (long long)sub_000000014377E0A0(&nLocal5, (void*)nLocal4, (void*)", ", &cLocal3);
    }
    sub_0000000143778D00((void*)dst, (void*)dstLen, cArg3);
    return bcStrCat((void*)dst, (void*)dstLen, (void*)")");
}
