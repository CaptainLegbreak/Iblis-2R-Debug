// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F1B4D0;
struct Object_140F1B4D0
{
    int an00[1];                            // 0x00
    char _unk0x04[0x2C];
    unsigned short n30;                     // 0x30
    char _unk0x32[0x2];
    int an34[1];                            // 0x34
    char _unk0x38[0x2C];
    unsigned short n64;                     // 0x64
};

// 0x0000000140F1B4D0
void sub_0000000140F1B4D0(Object_140F1B4D0* pArg1, int nArg2, int nArg3)
{
    if (nArg3 != 0)
    {
        if (pArg1->n64 >= 12)
            return;
        pArg1->an34[(unsigned long long)(unsigned int)pArg1->n64] = nArg2;
        ++pArg1->n64;
        return;
    }
    if (pArg1->n30 >= 12)
        return;
    pArg1->an00[(unsigned long long)(unsigned int)pArg1->n30] = nArg2;
    ++pArg1->n30;
}
