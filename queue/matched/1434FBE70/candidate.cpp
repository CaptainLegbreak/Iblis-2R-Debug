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
bool sub_00000001434FBE70(void* pArg1, void* arch, int priority)
{
    Object_1434FBE70* archptr = (Object_1434FBE70*)sub_00000001434F18E0(arch);
    bool ordered = archptr->n134 > priority;
    sub_00000001434F19F0(archptr);
    return ordered;
}
