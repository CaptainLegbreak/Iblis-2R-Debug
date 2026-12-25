// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FBE020;
struct Object_140FBE020_1;
struct Object_140FBE020_1
{
    char _unk0x00[0x8];
    unsigned short* p08;                    // 0x08
};
struct Object_140FBE020
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned short n08;                     // 0x08
};

void* sub_000000014065CA70(int);   // 0x000000014065CA70

// 0x0000000140FBE020
unsigned short sub_0000000140FBE020(Object_140FBE020* pArg1)
{
    unsigned short nLocal1 = 0xE8D;
    if (pArg1->n08 != 0xE8D)
        nLocal1 = pArg1->n08;
    else if (pArg1->n00 != 42)
        nLocal1 = *((Object_140FBE020_1*)sub_000000014065CA70(pArg1->n00))->p08;
    return nLocal1;
}
