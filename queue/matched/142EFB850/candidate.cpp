// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EFB850;
struct Object_142EFB850
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};

bool sub_00000001413E3090(void*);   // 0x00000001413E3090

// 0x0000000142EFB850
bool sub_0000000142EFB850(void* pArg1, Object_142EFB850* pArg2)
{
    return sub_00000001413E3090(&pArg2->n38);
}
