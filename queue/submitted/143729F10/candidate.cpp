// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143729F10;
struct Object_143729F10_1;
struct Object_143729F10_1
{
    unsigned short n00;                     // 0x00
    unsigned char n02;                      // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x7];
    unsigned char n0C;                      // 0x0C
    unsigned char n0D;                      // 0x0D
    unsigned char n0E;                      // 0x0E
    char _unk0x0F[0x3];
};
struct Object_143729F10
{
    char _unk0x00[0x15];
    unsigned char n15;                      // 0x15
    unsigned char n16;                      // 0x16
    char _unk0x17[0x1F];
    Object_143729F10_1 at36[1];             // 0x36
};

// 0x0000000143729F10
unsigned char edid_get_image_size_mm(Object_143729F10* edid, int* width, int* height)
{
    if (edid->at36[0].n00 || edid->at36[0].n02 || edid->at36[0].n04)
    {
        Object_143729F10_1* dtd = &edid->at36[0];
        *width = (dtd->n0E & 0xF0) << 4 | dtd->n0C;
        *height = (dtd->n0E & 0xF) << 8 | dtd->n0D;
    }
    else
    {
        *width = edid->n15 * 10;
        *height = edid->n16 * 10;
    }
    return 1;
}
