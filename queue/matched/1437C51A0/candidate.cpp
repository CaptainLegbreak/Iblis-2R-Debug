// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001437C3170(char);   // 0x00000001437C3170

// 0x00000001437C51A0
void* sub_00000001437C51A0(unsigned char* src, long long len, unsigned short* n, unsigned char* overflow)
{
    unsigned short u = 0;
    *overflow = 0;
    unsigned char* s = src;
    for (unsigned char* e = (unsigned char*)((long long)s + len); s < e; ++s)
    {
        unsigned short d = sub_00000001437C3170(*s);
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
