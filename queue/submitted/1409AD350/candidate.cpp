// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409AD350;
struct Object_1409AD350_1;
struct Object_1409AD350_1
{
    char _unk0x00[0x40];
    Object_1409AD350_1* p40;                // 0x40
    char _unk0x48[0x30];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x13F];
    Object_1409AD350_1* p1B8;               // 0x1B8
    char _unk0x1C0[0x8];
};
struct Object_1409AD350
{
    char _unk0x00[0x130];
    Object_1409AD350_1 at130[1];            // 0x130
};

// 0x00000001409AD350
void sub_00000001409AD350(Object_1409AD350* pArg1)
{
    for (unsigned int nLocal1 = 0; nLocal1 < 4; ++nLocal1)
    {
        pArg1->at130[(unsigned long long)nLocal1].p40 = &pArg1->at130[(unsigned long long)nLocal1];
        pArg1->at130[(unsigned long long)nLocal1].p1B8 = &pArg1->at130[(unsigned long long)nLocal1];
        pArg1->at130[(unsigned long long)nLocal1].n78 = (unsigned char)nLocal1;
    }
}
