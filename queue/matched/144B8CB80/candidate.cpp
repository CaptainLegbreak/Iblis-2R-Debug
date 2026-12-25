// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B8CB80;
struct Object_144B8CB80
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void* sub_0000000144B84420(void*, int);   // 0x0000000144B84420

// 0x0000000144B8CB80
bool sub_0000000144B8CB80(Object_144B8CB80* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n28;
    return *(bool*)sub_0000000144B84420(pLocal1, nArg2);
}
