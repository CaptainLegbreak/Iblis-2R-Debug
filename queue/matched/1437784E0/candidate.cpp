// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* bcStrCat(void*, void*, void*);   // 0x0000000143776B80
void sub_0000000143779090(void*, void*, int);   // 0x0000000143779090
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014377E1E0(void*, void*, void*, void*);   // 0x000000014377E1E0
void* sub_000000014377E810(void*, void*, void*, void*, void*);   // 0x000000014377E810

// 0x00000001437784E0
void* sub_00000001437784E0(long long dst, long long dstLen, int value)
{
    int nLocal1 = value;
    long long len = (long long)sub_000000014377E810(&dst, (void*)dstLen, &value, (void*)" (", &nLocal1);
    if (value >> 31)
    {
        int nLocal3 = value;
        long long nLocal4;
        if ((unsigned long long)len < dstLen)
            nLocal4 = dstLen - len;
        else
            nLocal4 = 0;
        long long nLocal5 = dst + len;
        len += (long long)sub_000000014377E1E0(&nLocal5, (void*)nLocal4, (void*)", ", &nLocal3);
    }
    sub_0000000143779090((void*)dst, (void*)dstLen, value);
    return bcStrCat((void*)dst, (void*)dstLen, (void*)")");
}
