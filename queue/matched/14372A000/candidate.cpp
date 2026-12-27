// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143729C50;
struct edid_t;
struct Object_14372A000_1;
struct detailed_timing_descriptor;
struct Object_14372A000_3;
struct Object_14372A000_4;
struct Object_14372A000_5;
struct Object_14372A000_6;
struct Object_14372A000_7;
struct dmt_timing_t;
struct Entry16_2_4_4_4
{
    unsigned short n00;
    int n04;
    int n08;
    int n0C;
};
struct Object_14372A000_1
{
    unsigned short n00;                     // 0x00
    unsigned char n02;                      // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                      // 0x04
    char _unk0x05[0xD];
};
struct edid_t
{
    char _unk0x00[0x26];
    unsigned short standard_timings[8];
    Object_14372A000_1 a36[1];
};
struct detailed_timing_descriptor
{
    unsigned short pixel_clock;             // 0x00
    unsigned char hactive_low;              // 0x02
    unsigned char hblank_low;               // 0x03
    unsigned char hactive_hblank_high;      // 0x04
    unsigned char vactive_low;              // 0x05
    unsigned char vblank_low;               // 0x06
    unsigned char vactive_vblank_high;      // 0x07
    char _unk0x08[0x7];
    unsigned char hborder;                  // 0x0F
    unsigned char vborder;                  // 0x10
};
struct Object_14372A000_3
{
    int n00;                                // 0x00
};
struct Object_14372A000_4
{
    int n00;                                // 0x00
};
struct Object_14372A000_5
{
    int n00;                                // 0x00
};
struct Object_14372A000_6
{
    void* p00;                              // 0x00
};
struct Object_14372A000_7
{
    void* _unk0x00[2];
};
struct dmt_timing_t
{
    char _unk0x00[0x4];
    int width;                              // 0x04
    int height;                             // 0x08
    int refresh;                            // 0x0C
};

int sub_0000000143729C50(Object_143729C50*);   // 0x0000000143729C50
void* sub_000000014372B230(void*, void*, void*);   // 0x000000014372B230
void* sub_000000014372B320(void*);   // 0x000000014372B320
void* sub_000000014372B390(void*, void*);   // 0x000000014372B390

// 0x000000014372A000
bool edid_get_preferred_resolution(edid_t* edid, Object_14372A000_3* width, Object_14372A000_4* height, Object_14372A000_5* refresh)
{
    if (edid->a36[0].n00 || edid->a36[0].n02 || edid->a36[0].n04)
    {
        detailed_timing_descriptor* dtd = (detailed_timing_descriptor*)(&edid->a36[0]);
        int hactive = (dtd->hactive_hblank_high & 240) << 4 | dtd->hactive_low;
        int vactive = (dtd->vactive_vblank_high & 240) << 4 | dtd->vactive_low;
        width->n00 = hactive - (dtd->hborder << 1);
        height->n00 = vactive - (dtd->vborder << 1);
        int hblank = (dtd->hactive_hblank_high & 15) << 8 | dtd->hblank_low;
        int vblank = (dtd->vactive_vblank_high & 15) << 8 | dtd->vblank_low;
        int htotal = hactive + hblank;
        int vtotal = vactive + vblank;
        int total = htotal * vtotal - hblank;
        refresh->n00 = (unsigned int)(dtd->pixel_clock * 0x2710) / (unsigned int)total;
        return true;
    }
    Entry16_2_4_4_4 dmt_timings[] = 
    {
        {0x1931, 640, 400, 85},
        {0x4031, 640, 480, 60},
        {0x4C31, 640, 480, 72},
        {0x4F31, 640, 480, 75},
        {0x5931, 640, 480, 85},
        {0x4045, 800, 600, 60},
        {0x4C45, 800, 600, 72},
        {0x4F45, 800, 600, 75},
        {0x5945, 800, 600, 85},
        {0x4061, 0x400, 768, 60},
        {0x4A61, 0x400, 768, 70},
        {0x4F61, 0x400, 768, 75},
        {0x5961, 0x400, 768, 85},
        {0x4F71, 0x480, 864, 75},
        {129, 0x500, 800, 60},
        {0xF81, 0x500, 800, 75},
        {0x1981, 0x500, 800, 85},
        {0x4081, 0x500, 960, 60},
        {0x5981, 0x500, 960, 85},
        {0x8081, 0x500, 0x400, 60},
        {0x8F81, 0x500, 0x400, 75},
        {0x9981, 0x500, 0x400, 85},
        {0x4090, 0x578, 0x41A, 60},
        {0x4F90, 0x578, 0x41A, 75},
        {0x5990, 0x578, 0x41A, 85},
        {149, 0x5A0, 900, 60},
        {0xF95, 0x5A0, 900, 75},
        {0x1995, 0x5A0, 900, 85},
        {0x40A9, 0x640, 0x4B0, 60},
        {0x45A9, 0x640, 0x4B0, 65},
        {0x4AA9, 0x640, 0x4B0, 70},
        {0x4FA9, 0x640, 0x4B0, 75},
        {0x59A9, 0x640, 0x4B0, 85},
        {179, 0x690, 0x41A, 60},
        {0xFB3, 0x690, 0x41A, 75},
        {0x19B3, 0x690, 0x41A, 85},
        {0x40C1, 0x700, 0x540, 60},
        {0x4FC1, 0x700, 0x540, 75},
        {0x40C9, 0x740, 0x570, 60},
        {0x4FC9, 0x740, 0x570, 75},
        {209, 0x780, 0x4B0, 60},
        {0xFD1, 0x780, 0x4B0, 75},
        {0x19D1, 0x780, 0x4B0, 85},
        {0x40D1, 0x780, 0x5A0, 60},
        {0x4FD1, 0x780, 0x5A0, 75}
    };
    Object_14372A000_7 tLocal10;
    void* pLocal9 = ((Object_14372A000_6*)sub_000000014372B390(&tLocal10, edid))->p00;
    void* pLocal11 = &dmt_timings[(long long)sub_000000014372B320(dmt_timings)];
    dmt_timing_t* i = (dmt_timing_t*)sub_000000014372B230(dmt_timings, pLocal11, pLocal9);
    if (i != (void*)(&dmt_timings[(long long)sub_000000014372B320(dmt_timings)]))
    {
        width->n00 = i->width;
        height->n00 = i->height;
        refresh->n00 = i->refresh;
        return true;
    }
    if (edid->standard_timings[0] & 255)
    {
        width->n00 = (edid->standard_timings[0] & 255) * 8 + 248;
        switch (edid->standard_timings[0] >> 14)
        {
        case 0:
            if (sub_0000000143729C50((Object_143729C50*)edid) < 259)
            {
                height->n00 = width->n00;
            }
            else
            {
                height->n00 = (unsigned int)(width->n00 * 10) / 16;
            }
            break;
        case 1:
            height->n00 = (unsigned int)(width->n00 * 3) / 4;
            break;
        case 2:
            height->n00 = (unsigned int)(width->n00 << 2) / 5;
            break;
        case 3:
            height->n00 = (unsigned int)(width->n00 * 9) / 16;
        }
        refresh->n00 = (edid->standard_timings[0] >> 8 & 63) + 60;
        return true;
    }
    return false;
}
