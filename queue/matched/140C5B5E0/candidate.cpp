// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C5B5E0;
struct Object_140C5B5E0
{
    char _unk0x00[0x10];
};

void sub_0000000140C5D6E0(void*);   // 0x0000000140C5D6E0
bool sub_0000000140C5E130(void*, void*);   // 0x0000000140C5E130

// 0x0000000140C5B5E0
bool sub_0000000140C5B5E0(Object_140C5B5E0* pArg1, Object_140C5B5E0* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (sub_0000000140C5E130(pArg3, pArg1))
        {
            bool bLocal1 = true;
            sub_0000000140C5D6E0(pArg3);
            return bLocal1;
        }
    }
    bool bLocal2 = false;
    sub_0000000140C5D6E0(pArg3);
    return bLocal2;
}
