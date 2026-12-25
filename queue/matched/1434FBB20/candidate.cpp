// The code of 0x00000001434FBB50 with other addresses and constants; the names are placeholders.
// iblis: eh:sc

struct Object_1434FBB20;
struct Object_1434FBB20
{
    char _unk0x00[0x1428];
    unsigned char n1428;                    // 0x1428
};

namespace blz { namespace mutex { 
void unlock(void*);   // 0x000000014033FE80
}}
void* sub_00000001434F01A0();   // 0x00000001434F01A0

// 0x00000001434FBB20
void sub_00000001434FBB20(void* pArg1) noexcept
{
    blz::mutex::unlock(&((Object_1434FBB20*)sub_00000001434F01A0())->n1428);
}
