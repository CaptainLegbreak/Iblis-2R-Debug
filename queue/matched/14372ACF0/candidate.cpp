// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14372ACF0;
struct Object_14372ACF0
{
    char _unk0x00[0x8];
    unsigned short n08;                     // 0x08
};

// 0x000000014372ACF0
unsigned short edid_get_manufacturer_id(Object_14372ACF0* edid)
{
    unsigned short manufacturer_id = (unsigned short)(edid->n08 << 8 | edid->n08 >> 8);
    return manufacturer_id;
}
