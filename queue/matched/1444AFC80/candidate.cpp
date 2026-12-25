// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444AFC80;
struct Object_1444AFC80
{
    char _unk0x00[0x2018];
    unsigned char n2018;                    // 0x2018
    char _unk0x2019[0x57];
};

int sub_00000001444AFB70(void*, void*, int, int, unsigned char);   // 0x00000001444AFB70

// 0x00000001444AFC80
unsigned char sub_00000001444AFC80(void* pArg1, Object_1444AFC80* pArg2, int nArg3, int nArg4)
{
    unsigned int nLocal1 = sub_00000001444AFB70(pArg1, &pArg2[0].n2018, nArg3, nArg4, 12);
    if (nLocal1 < 8)
        return 12;
    else if (nLocal1 < 128)
        return 9;
    else if (nLocal1 < 0x800)
        return 6;
    else
        return 3;
}
