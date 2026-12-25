// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D8A200;
struct Object_142D8A200
{
    char _unk0x00[0x110];
};

bool sub_0000000142D83B00(void*, void*);   // 0x0000000142D83B00

// 0x0000000142D8A200
void* sub_0000000142D8A200(Object_142D8A200* pArg1, Object_142D8A200* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (sub_0000000142D83B00(&pArg3, pArg1))
            break;
    }
    return pArg1;
}
