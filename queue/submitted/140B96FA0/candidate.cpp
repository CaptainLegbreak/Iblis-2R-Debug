// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B96FA0;
struct Object_140B96FA0
{
    char _unk0x00[0x12C];
    int n12C;                               // 0x12C
};

void* sub_0000000140B9AAF0();   // 0x0000000140B9AAF0

// 0x0000000140B96FA0
int sub_0000000140B96FA0()
{
    Object_140B96FA0* pLocal1 = (Object_140B96FA0*)sub_0000000140B9AAF0();
    if (!pLocal1)
        return 0;
    int nLocal2 = pLocal1->n12C;
    return nLocal2;
}
