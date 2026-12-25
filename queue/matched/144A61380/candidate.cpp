// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A61380;
struct Object_144A61380
{
    char _unk0x00[0xD8];
    unsigned char nD8;                      // 0xD8
};

void* sub_0000000144A67710(void*, void*);   // 0x0000000144A67710

// 0x0000000144A61380
void* sub_0000000144A61380(Object_144A61380* pArg1, void* pArg2)
{
    return sub_0000000144A67710(&pArg1->nD8, pArg2);
}
