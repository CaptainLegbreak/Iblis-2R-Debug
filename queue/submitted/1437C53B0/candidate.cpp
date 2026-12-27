// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001437C31F0(char);   // 0x00000001437C31F0

// 0x00000001437C53B0
void* sub_00000001437C53B0(unsigned char* src, long long len, unsigned int* n, unsigned char* overflow)
{
    unsigned int u = 0;
    *overflow = 0;
    unsigned char* s = src;
    for (unsigned char* e = (unsigned char*)((long long)s + len); s < e; ++s)
    {
        unsigned int d = sub_00000001437C31F0(*s);
        if (d >= 36)
            break;
        d += u * 36;
        if (d < u)
            *overflow = 1;
        u = d;
    }
    *n = u;
    return (void*)((long long)s - (long long)src);
}
