// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001437C3150(unsigned char);   // 0x00000001437C3150

// 0x00000001437C5090
void* sub_00000001437C5090(unsigned char* src, long long len, unsigned char* n, unsigned char* overflow)
{
    unsigned char u = 0;
    *overflow = 0;
    unsigned char* s = src;
    for (unsigned char* e = (unsigned char*)((long long)s + len); s < e; ++s)
    {
        unsigned char d = sub_00000001437C3150(*s);
        if (d >= 10)
            break;
        d += u * 10;
        if (d < u)
            *overflow = 1;
        u = d;
    }
    *n = u;
    return (void*)((long long)s - (long long)src);
}
