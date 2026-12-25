// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EFB850;
struct Object_142EFD690;
struct Object_142EFD690_1;
struct Object_142EFB850
{
    char _unk0x00[0xD0];
};

bool sub_0000000142EFB850(void*, Object_142EFB850*);   // 0x0000000142EFB850
void* sub_0000000142EFC2A0(void*);   // 0x0000000142EFC2A0
void* sub_0000000142EFD690(Object_142EFD690*, Object_142EFD690_1*);   // 0x0000000142EFD690

// 0x0000000142EFC3E0
void* sub_0000000142EFC3E0(Object_142EFB850* pArg1, Object_142EFB850* pArg2, unsigned char nArg3)
{
    for (;;)
    {
        if (pArg1 == pArg2)
            return pArg1;
        if (sub_0000000142EFB850(&nArg3, pArg1))
            break;
        ++pArg1;
    }
    Object_142EFB850* pLocal1 = pArg1;
    while ((++pArg1) != pArg2)
    {
        if (!sub_0000000142EFB850(&nArg3, pArg1))
        {
            Object_142EFB850* pLocal2 = pLocal1;
            ++pLocal1;
            sub_0000000142EFD690((Object_142EFD690*)pLocal2, (Object_142EFD690_1*)sub_0000000142EFC2A0(pArg1));
        }
    }
    return pLocal1;
}
