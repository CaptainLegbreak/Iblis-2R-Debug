// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144E95C90;
struct Object_144E95C90
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_0000000144E94D10(void*, int);   // 0x0000000144E94D10

// 0x0000000144E95C90
float sub_0000000144E95C90(Object_144E95C90* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n20;
    return *(float*)sub_0000000144E94D10(pLocal1, nArg2);
}
