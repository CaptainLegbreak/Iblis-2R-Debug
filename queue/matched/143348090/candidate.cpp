// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143348090;
struct Object_143348090
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_000000014330B1F0(void*, int);   // 0x000000014330B1F0

// 0x0000000143348090
void sub_0000000143348090(void* pArg1, unsigned char nArg2)
{
    Object_143348090* pLocal1 = (Object_143348090*)sub_000000014330B1F0(pArg1, 43);
    pLocal1->n10 = nArg2;
}
