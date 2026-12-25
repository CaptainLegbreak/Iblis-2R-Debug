// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D15810;
struct Object_143D15810
{
    char _unk0x00[0x130];
    unsigned char n130;                     // 0x130
    char _unk0x131[0x2F];
    unsigned char n160;                     // 0x160
};

bool sub_00000001403975D0(void*);   // 0x00000001403975D0

// 0x0000000143D15810
bool sub_0000000143D15810(Object_143D15810* pArg1)
{
    bool bLocal1 = true;
    bLocal1 = !sub_00000001403975D0(&pArg1->n130) && !sub_00000001403975D0(&pArg1->n160);
    return bLocal1;
}
