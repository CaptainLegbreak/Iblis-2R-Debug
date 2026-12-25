// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140873FA0;
struct Object_140873FA0
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
};

void* sub_0000000140873D30(void*, void*);   // 0x0000000140873D30

// 0x0000000140873FA0
void* sub_0000000140873FA0(void* pArg1, void* pArg2, void* pArg3)
{
    return &((Object_140873FA0*)sub_0000000140873D30(pArg2, pArg3))->n02;
}
