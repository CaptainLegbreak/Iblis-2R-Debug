// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct edid_t;
struct edid_t
{
    char _unk0x00[0x8];
    unsigned short manufacturer_id;         // 0x08
};

// 0x000000014372ACF0
unsigned short edid_get_manufacturer_id(edid_t* edid)
{
    unsigned short manufacturer_id = (unsigned short)(edid->manufacturer_id << 8 | edid->manufacturer_id >> 8);
    return manufacturer_id;
}
