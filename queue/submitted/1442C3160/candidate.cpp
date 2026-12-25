// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442C3160;
struct Object_1442C3160
{
    char _unk0x00[0x10A4];
    int an10A4[1];                          // 0x10A4
};

// 0x00000001442C3160
int sub_00000001442C3160(Object_1442C3160* pArg1)
{
    for (int nLocal1 = 1; nLocal1 < 3; ++nLocal1)
    {
        if (pArg1->an10A4[nLocal1 + 1] != pArg1->an10A4[1])
            return 1;
    }
    return 0;
}
