// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_140C84610;
struct Object_140C84610
{
    char _unk0x00[0x630];
    Object_140C84610* p630;                 // 0x630
    char _unk0x638[0x78];
    unsigned char n6B0;                     // 0x6B0
};

extern Object_140C84610* g_0000000149EA9900[];   // 0x0000000149EA9900
extern int g_0000000149EAA100;   // 0x0000000149EAA100
void* sub_0000000140C8AEF0(void*, void*, void*);   // 0x0000000140C8AEF0

// 0x0000000140C84610
void* sub_0000000140C84610(void* pArg1)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    if (g_0000000149EAA100 == 0)
    {
        sub_0000000140C8AEF0(pArg1, &nLocal1, &nLocal2);
        return pArg1;
    }
    for (int nLocal3 = 0; nLocal3 < 256; ++nLocal3)
    {
        Object_140C84610* pLocal4 = g_0000000149EA9900[nLocal3];
        while (pLocal4)
        {
            if (Byte(pLocal4->n6B0) != Byte(1))
                ++nLocal2;
            else
                ++nLocal1;
            pLocal4 = pLocal4->p630;
        }
    }
    sub_0000000140C8AEF0(pArg1, &nLocal1, &nLocal2);
    return pArg1;
}
