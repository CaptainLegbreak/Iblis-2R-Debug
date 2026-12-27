// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* bcStrCat(void*, void*, void*);   // 0x0000000143776B80
int sub_0000000143778BD0(void*, void*, unsigned char);   // 0x0000000143778BD0
void* sub_000000014377E050(void*, void*, void*, void*);   // 0x000000014377E050
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014377E6F0(void*, void*, void*, void*, void*);   // 0x000000014377E6F0

// 0x0000000143777FC0
void* sub_0000000143777FC0(long long dst, long long dstLen, unsigned char value)
{
    unsigned char nLocal1 = value;
    long long len = (long long)sub_000000014377E6F0(&dst, (void*)dstLen, &value, (void*)" (", &nLocal1);
    if (value >> 7)
    {
        unsigned char nLocal3 = value;
        long long nLocal4;
        if ((unsigned long long)len < dstLen)
            nLocal4 = dstLen - len;
        else
            nLocal4 = 0;
        long long nLocal5 = dst + len;
        len += (long long)sub_000000014377E050(&nLocal5, (void*)nLocal4, (void*)", ", &nLocal3);
    }
    sub_0000000143778BD0((void*)dst, (void*)dstLen, value);
    return bcStrCat((void*)dst, (void*)dstLen, (void*)")");
}
