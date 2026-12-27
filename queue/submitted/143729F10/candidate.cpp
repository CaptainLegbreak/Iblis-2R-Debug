// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct edid_t;
struct detailed_timing_descriptor;
struct detailed_timing_descriptor
{
    unsigned short pixel_clock;             // 0x00
    unsigned char hactive_low;              // 0x02
    char _unk0x03[0x1];
    unsigned char hactive_hblank_high;      // 0x04
    char _unk0x05[0x7];
    unsigned char horizontal_image_size_low; // 0x0C
    unsigned char vertical_image_size_low;  // 0x0D
    unsigned char image_size_high;          // 0x0E
    char _unk0x0F[0x3];
};
struct edid_t
{
    char _unk0x00[0x15];
    unsigned char max_horizontal_image_size_cm; // 0x15
    unsigned char max_vertical_image_size_cm; // 0x16
    char _unk0x17[0x1F];
    detailed_timing_descriptor at36[1];     // 0x36
};

// 0x0000000143729F10
unsigned char edid_get_image_size_mm(edid_t* edid, int* width, int* height)
{
    if (edid->at36[0].pixel_clock || edid->at36[0].hactive_low || edid->at36[0].hactive_hblank_high)
    {
        detailed_timing_descriptor* dtd = &edid->at36[0];
        *width = (dtd->image_size_high & 0xF0) << 4 | dtd->horizontal_image_size_low;
        *height = (dtd->image_size_high & 0xF) << 8 | dtd->vertical_image_size_low;
    }
    else
    {
        *width = edid->max_horizontal_image_size_cm * 10;
        *height = edid->max_vertical_image_size_cm * 10;
    }
    return 1;
}
