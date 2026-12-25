// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434FBE70;
struct Object_1434FBE70
{
    char _unk0x00[0x134];
    int n134;                               // 0x134
};

void* sub_00000001434F18E0(void*);   // 0x00000001434F18E0
int sub_00000001434F19F0(void*);   // 0x00000001434F19F0

// 0x00000001434FBE70
bool sub_00000001434FBE70(void* pArg1, void* pArg2, int nArg3)
{
    Object_1434FBE70* pLocal1 = (Object_1434FBE70*)sub_00000001434F18E0(pArg2);
    bool bLocal2 = pLocal1->n134 > nArg3;
    sub_00000001434F19F0(pLocal1);
    return bLocal2;
}
