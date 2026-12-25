// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AE5C20;
struct Object_144AE5C20_1;
struct Object_144AE5C20_1
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_144AE5C20
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};

bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20
bool sub_0000000144AE5CA0(void*, void*);   // 0x0000000144AE5CA0

// 0x0000000144AE5C20
bool sub_0000000144AE5C20(Object_144AE5C20* pArg1, Object_144AE5C20_1* pArg2)
{
    return sub_000000014034CF20(&pArg1->n30, &pArg2->n30) && sub_0000000144AE5CA0(pArg1, pArg2);
}
