// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C00F00;
struct Object_140C00F00_1;
struct Object_140C00F00_1
{
    void* _unk0x00[2];
};
struct Object_140C00F00
{
    char _unk0x00[0x10];
};

bool sub_0000000140C009B0(unsigned char, void*, void*);   // 0x0000000140C009B0
void* sub_0000000140C01B50(void*);   // 0x0000000140C01B50

// 0x0000000140C00F00
void sub_0000000140C00F00(Object_140C00F00* pArg1, Object_140C00F00* pArg2, unsigned char nArg3)
{
    Object_140C00F00* pLocal1 = pArg1;
    ++pLocal1;
    for (; pLocal1 != pArg2; ++pLocal1)
    {
        Object_140C00F00* pLocal2 = pLocal1;
        Object_140C00F00_1 tLocal3;
        tLocal3 = *(Object_140C00F00_1*)sub_0000000140C01B50(pLocal1);
        while (pLocal2 != pArg1 && sub_0000000140C009B0(nArg3, &tLocal3, (char*)pLocal2 - 16))
        {
            *pLocal2 = *(Object_140C00F00*)sub_0000000140C01B50((char*)pLocal2 - 16);
            --pLocal2;
        }
        *pLocal2 = *(Object_140C00F00*)sub_0000000140C01B50(&tLocal3);
    }
}
