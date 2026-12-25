// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140EA8060;
struct Object_140EA8060
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
    char _unk0x15[0x2DB];
    int n2F0;                               // 0x2F0
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180

// 0x0000000140EA8060
unsigned char sub_0000000140EA8060(Object_140EA8060* pArg1, short nArg2, void* pArg3, void* pArg4)
{
    if (sub_00000001409A5180(pArg4, pArg1->n2F0, 0) == 1)
        return 0;
    if (sub_00000001409A5180(pArg4, pArg1->n2F0, 1) == 1 && (nArg2 == 176 || nArg2 == 175 || nArg2 == 198 || nArg2 == 199 || nArg2 == 177 || nArg2 == 202 || nArg2 == 244 || nArg2 == 210 || nArg2 == 200 || nArg2 == 201))
        return 1;
    if (nArg2 == 177 && pArg1->n14 == 1)
        return 1;
    return 0;
}
