// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442C2230;
struct Object_1442C2230
{
    int n00;                                // 0x00
    char _unk0x04[0xCC];
};

// 0x00000001442C2230
void sub_00000001442C2230(Object_1442C2230* pArg1, int* pArg2, int nArg3)
{
    int nLocal1 = *pArg2;
    if (nLocal1 >= 0 && pArg1[nLocal1].n00 > 0)
        --pArg1[nLocal1].n00;
    *pArg2 = nArg3;
    ++pArg1[nArg3].n00;
}
