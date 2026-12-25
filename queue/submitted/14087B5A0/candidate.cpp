// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14087B5A0;
struct Object_14087B5A0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

bool sub_0000000140865BC0(void*);   // 0x0000000140865BC0

// 0x000000014087B5A0
bool sub_000000014087B5A0(Object_14087B5A0* pArg1)
{
    if (pArg1->p08)
        return sub_0000000140865BC0(pArg1->p08);
    return false;
}
