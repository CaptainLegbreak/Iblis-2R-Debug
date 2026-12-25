// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403577E0;
struct Object_1403577E0
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};

bool sub_00000001403586E0(void*, unsigned char);   // 0x00000001403586E0

// 0x00000001403577E0
bool sub_00000001403577E0(void* pArg1, Object_1403577E0* pArg2)
{
    void* pLocal1 = pArg1;
    return sub_00000001403586E0(pLocal1, pArg2->n40);
}
