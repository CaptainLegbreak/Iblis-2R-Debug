// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Object_1434FBB50;
struct Object_1434FBB50
{
    char _unk0x00[0x1400];
    unsigned char n1400;                // 0x1400
};

namespace blz { namespace mutex { 
void unlock(void*);   // 0x000000014033FE80
}}
void* sub_00000001434F01A0();   // 0x00000001434F01A0

// 0x00000001434FBB50
void sub_00000001434FBB50(void* pArg1) noexcept
{
    blz::mutex::unlock(&((Object_1434FBB50*)sub_00000001434F01A0())->n1400);
}
