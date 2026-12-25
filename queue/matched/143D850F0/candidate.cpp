// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D850F0;
struct Object_143D850F0
{
    char _unk0x00[0x18];
    bool b18;                               // 0x18
};

bool sub_0000000143D853D0(void*);   // 0x0000000143D853D0

// 0x0000000143D850F0
bool sub_0000000143D850F0(Object_143D850F0* pArg1)
{
    if (sub_0000000143D853D0(pArg1))
        return pArg1->b18;
    return false;
}
