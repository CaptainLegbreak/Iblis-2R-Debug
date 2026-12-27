// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437C55B0;
struct Object_1437C55B0
{
    char _unk0x00[0xA];
};

void* sub_00000001437C31D0(char);   // 0x00000001437C31D0

// 0x00000001437C55B0
void* sub_00000001437C55B0(unsigned char* src, long long len, Object_1437C55B0** n, unsigned char* overflow)
{
    Object_1437C55B0* u = nullptr;
    *overflow = 0;
    unsigned char* s = src;
    for (unsigned char* e = (unsigned char*)((long long)s + len); s < e; ++s)
    {
        Object_1437C55B0* d = (Object_1437C55B0*)sub_00000001437C31D0(*s);
        if (d >= (Object_1437C55B0*)10)
            break;
        d = &d[(long long)u];
        if (d < u)
            *overflow = 1;
        u = d;
    }
    *n = u;
    return (void*)((long long)s - (long long)src);
}
