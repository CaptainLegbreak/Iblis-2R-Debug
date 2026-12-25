// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143618500;
struct Object_143618500_1;
struct Object_143618500_1
{
    char _unk0x00[0x78];
};
struct Object_143618500
{
    char _unk0x00[0x1C8];
    Object_143618500_1 at1C8[1];            // 0x1C8
};

int sub_0000000143619650(void*, int);   // 0x0000000143619650
// iblis: differs this caller does not show the class behind the pointer
int sub_000000014363D3B0(void*, void*, void*);   // 0x000000014363D3B0

// 0x0000000143618500
int sub_0000000143618500(Object_143618500* pArg1, void* pArg2, void* pArg3)
{
    for (unsigned int nLocal1 = 0; nLocal1 < 16; ++nLocal1)
    {
        int nLocal2 = sub_0000000143619650(pArg1, nLocal1);
        if (nLocal2 != 0)
            return nLocal2;
        Object_143618500_1* pLocal3 = &pArg1->at1C8[(unsigned long long)nLocal1];
        nLocal2 = sub_000000014363D3B0(pLocal3, pArg2, pArg3);
        if (nLocal2 != 0)
            return nLocal2;
    }
    return 0;
}
