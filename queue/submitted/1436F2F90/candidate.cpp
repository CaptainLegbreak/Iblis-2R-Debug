// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436F2F90;
struct Object_1436F2F90
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
};

// 0x00000001436F2F90
bool IsPotentialDuplicateDisplayMode(Object_1436F2F90* mode)
{
    return mode->n14 == 23 || mode->n14 == 29 || mode->n14 == 47 || mode->n14 == 59 || mode->n14 == 71 || mode->n14 == 119;
}
