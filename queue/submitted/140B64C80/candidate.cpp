// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B64C80;
struct Object_140B64C80_1;
struct Object_140B64C80_1
{
    char _unk0x00[0x18];
    Object_140B64C80* p18;                  // 0x18
};
struct Object_140B64C80
{
    char _unk0x00[0xC0];
    void* apC0[1];                          // 0xC0
};

// 0x0000000140B64C80
void* sub_0000000140B64C80(Object_140B64C80_1* pArg1, int nArg2)
{
    Object_140B64C80* pLocal1 = pArg1->p18;
    return pLocal1->apC0[nArg2];
}
