// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143729DE0;
struct Object_143729DE0
{
    char _unk0x00[0xA];
    unsigned short n0A;                     // 0x0A
};

extern unsigned char g_0000000148269C80[];   // 0x0000000148269C80

// 0x0000000143729DE0
unsigned char edid_get_product_code(Object_143729DE0* edid, unsigned char* product_code)
{
    product_code[0] = g_0000000148269C80[edid->n0A >> 12 & 0xF];
    product_code[1] = g_0000000148269C80[edid->n0A >> 8 & 0xF];
    product_code[2] = g_0000000148269C80[edid->n0A >> 4 & 0xF];
    product_code[3] = g_0000000148269C80[edid->n0A >> 0 & 0xF];
    return 1;
}
