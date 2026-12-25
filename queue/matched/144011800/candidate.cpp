// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144011800;
struct Object_144011800
{
    char _unk0x00[0x560];
    unsigned char n560;                     // 0x560
};

float sub_00000001415E6640(void*);   // 0x00000001415E6640
float sub_0000000144011780(void*);   // 0x0000000144011780

// 0x0000000144011800
float sub_0000000144011800(Object_144011800* pArg1)
{
    sub_0000000144011780(&pArg1->n560);
    return sub_00000001415E6640(pArg1);
}
