// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct edid_t;
struct Object_14372A000_3;
struct Object_14372A000_4;
struct Object_14372A000_5;
struct Object_1436EC930;
struct Object_1436EC930_1;
struct Object_1436EC930
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    unsigned char n0C;                      // 0x0C
    unsigned char _unk0x0D;
    unsigned short _unk0x0E;
    int _unk0x10;
    unsigned char n14;                      // 0x14
    unsigned char _unk0x15;
    unsigned short _unk0x16;
};
struct Object_1436EC930_1
{
    long long _unk0x00[3];
};

bool sub_00000001436F9280(void*, void*);   // 0x00000001436F9280
void* sub_00000001436FCA30(void*);   // 0x00000001436FCA30
void* sub_00000001436FEB50(void*);   // 0x00000001436FEB50
bool edid_get_preferred_resolution(edid_t*, Object_14372A000_3*, Object_14372A000_4*, Object_14372A000_5*);   // 0x000000014372A000

struct OsDisplayMode
{
    void* display;                          // 0x00
    int width;                              // 0x08
    int height;                             // 0x0C
    int bpp;                                // 0x10
    int refreshRate;                        // 0x14
};
struct Owner_1436EC930
{
    OsDisplayMode sub_00000001436EC930();
};
struct Dc_1436EC930
{
    Dc_1436EC930(void*);                    // 0x00000001436F28F0
    ~Dc_1436EC930();                        // 0x00000001436FC410
    void* p;
};
// 0x00000001436EC930
OsDisplayMode Owner_1436EC930::sub_00000001436EC930()
{
    Dc_1436EC930 edid(sub_00000001436FEB50(this));
    if (sub_00000001436F9280(&edid, 0))
    {
        return {};
    }
    OsDisplayMode mode = { this };
    edid_get_preferred_resolution((edid_t*)sub_00000001436FCA30(&edid), (Object_14372A000_3*)(&mode.width), (Object_14372A000_4*)(&mode.height), (Object_14372A000_5*)(&mode.refreshRate));
    return mode;
}
