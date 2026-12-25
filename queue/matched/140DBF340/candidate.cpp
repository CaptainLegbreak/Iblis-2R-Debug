// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140DBF340;
struct Object_140DBF340_1;
struct Object_140DBF340_1
{
    char _unk0x00[0x10];
};
struct Object_140DBF340
{
    char _unk0x00[0x10];
};

bool sub_0000000140DBE1B0(unsigned char, void*, void*);   // 0x0000000140DBE1B0
void* sub_0000000140DC1440(void*);   // 0x0000000140DC1440

// 0x0000000140DBF340
void sub_0000000140DBF340(Object_140DBF340* pArg1, Object_140DBF340* pArg2, unsigned char nArg3)
{
    Object_140DBF340* pLocal1 = pArg1;
    ++pLocal1;
    for (; pLocal1 != pArg2; ++pLocal1)
    {
        Object_140DBF340* pLocal2 = pLocal1;
        Object_140DBF340_1 tLocal3;
        tLocal3 = *(Object_140DBF340_1*)sub_0000000140DC1440(pLocal1);
        while (pLocal2 != pArg1 && sub_0000000140DBE1B0(nArg3, &tLocal3, (char*)pLocal2 - 16))
        {
            *pLocal2 = *(Object_140DBF340*)sub_0000000140DC1440((char*)pLocal2 - 16);
            --pLocal2;
        }
        *pLocal2 = *(Object_140DBF340*)sub_0000000140DC1440(&tLocal3);
    }
}
