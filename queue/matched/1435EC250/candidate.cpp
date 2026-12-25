// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435EC250;
struct Object_1435EC250_1;
struct Object_1435EC250_1
{
    char _unk0x00[0x100];
};
struct Object_1435EC250
{
    char _unk0x00[0x100];
};

bool sub_00000001435EB1D0(void*, void*);   // 0x00000001435EB1D0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001435EC250
unsigned char sub_00000001435EC250(Object_1435EC250_1* pArg1, Object_1435EC250* pArg2, long long nArg3)
{
    while ((unsigned long long)nArg3-- > 0)
    {
        Object_1435EC250* pLocal1 = pArg2;
        Object_1435EC250_1* pLocal2 = pArg1;
        int nLocal3 = sub_00000001435EB1D0(pLocal2, pLocal1);
        ++pArg1;
        ++pArg2;
        if (nLocal3 == 0)
            return 0;
    }
    return 1;
}
