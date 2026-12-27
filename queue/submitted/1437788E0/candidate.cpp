// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* bcStrCat(void*, void*, void*);   // 0x0000000143776B80
void sub_00000001437795D0(void*, void*, void*);   // 0x00000001437795D0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014377E640(void*, void*, void*, void*);   // 0x000000014377E640
void* sub_000000014377EAF0(void*, void*, void*, void*, void*);   // 0x000000014377EAF0

// 0x00000001437788E0
void* sub_00000001437788E0(long long dst, long long dstLen, long long value)
{
    long long nLocal1 = value;
    long long len = (long long)sub_000000014377EAF0(&dst, (void*)dstLen, &value, (void*)" (", &nLocal1);
    if (value >> 63)
    {
        long long nLocal3 = value;
        long long nLocal4;
        if ((unsigned long long)len < dstLen)
            nLocal4 = dstLen - len;
        else
            nLocal4 = 0;
        long long nLocal5 = dst + len;
        len += (long long)sub_000000014377E640(&nLocal5, (void*)nLocal4, (void*)", ", &nLocal3);
    }
    sub_00000001437795D0((void*)dst, (void*)dstLen, (void*)value);
    return bcStrCat((void*)dst, (void*)dstLen, (void*)")");
}
