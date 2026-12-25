// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14069E520;
struct Object_1415A2ED0;
struct Object_1415A2ED0
{
    char _unk0x00[0x570];
    unsigned char n570;                     // 0x570
};

void* sub_000000014069E520(Object_14069E520*);   // 0x000000014069E520

// 0x00000001415A2ED0
void* sub_00000001415A2ED0(Object_1415A2ED0* pArg1)
{
    return sub_000000014069E520((Object_14069E520*)(&pArg1->n570));
}
