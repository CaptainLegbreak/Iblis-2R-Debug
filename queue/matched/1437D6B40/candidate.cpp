// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014827632F[];   // 0x000000014827632F
void SErrAddFrameText(void*, ...);   // 0x00000001437D69E0

// 0x00000001437D6B40
void sub_00000001437D6B40(unsigned char* data, unsigned int size)
{
    unsigned char* d = data;
    SErrAddFrameText((void*)"Dump from %p\n", d);
    while (size > 0)
    {
        unsigned int nLocal2 = size > 16 ? 16 : size;
        for (unsigned int x = 0; x < nLocal2; ++x)
        {
            int nLocal4 = d[(unsigned long long)x];
            SErrAddFrameText((void*)"%s%02X", x > 0 ? (void*)" " : g_000000014827632F, nLocal4);
        }
        SErrAddFrameText((void*)"\n");
        size -= nLocal2;
        d = (unsigned char*)((long long)d + (unsigned long long)nLocal2);
    }
}
