// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1453F6800;
struct Object_1453F6800
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};

void* sub_00000001453F62E0(void*, int);   // 0x00000001453F62E0

// 0x00000001453F6800
void* sub_00000001453F6800(Object_1453F6800* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n88;
    return sub_00000001453F62E0(pLocal1, nArg2);
}
