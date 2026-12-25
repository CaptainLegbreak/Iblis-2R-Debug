// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14156E030;
struct Object_14156E030
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
};

void* sub_000000014052EE20(void*, void*);   // 0x000000014052EE20
void* sub_0000000141572D30(void*);   // 0x0000000141572D30
void* sub_0000000141572D50(void*);   // 0x0000000141572D50
void* sub_00000001415749E0(void*, void*);   // 0x00000001415749E0

// 0x000000014156E030
void* sub_000000014156E030(Object_14156E030* pArg1, void* pArg2, void* pArg3)
{
    Object_14156E030* pLocal1 = pArg1;
    sub_000000014052EE20(pLocal1, sub_0000000141572D30(pArg2));
    void* pLocal2 = &pArg1->nB8;
    sub_00000001415749E0(pLocal2, sub_0000000141572D50(pArg3));
    return pArg1;
}
