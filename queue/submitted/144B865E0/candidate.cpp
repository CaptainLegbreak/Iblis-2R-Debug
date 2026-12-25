// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B865E0;
struct Object_144B865E0
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};

void* sub_0000000144B846E0(void*, int);   // 0x0000000144B846E0

// 0x0000000144B865E0
void* sub_0000000144B865E0(Object_144B865E0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n58;
    return sub_0000000144B846E0(pLocal1, nArg2);
}
