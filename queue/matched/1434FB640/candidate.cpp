// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Object_1434FB640;
struct Object_1434FB640
{
    char _unk0x00[0x1428];
    unsigned char n1428;                // 0x1428
};

namespace blz { namespace mutex { 
void lock(void*);   // 0x000000014033EAD0
}}
void* sub_00000001434F01A0();   // 0x00000001434F01A0

// 0x00000001434FB640
void* sub_00000001434FB640(void* pArg1) noexcept
{
    blz::mutex::lock(&((Object_1434FB640*)sub_00000001434F01A0())->n1428);
    return pArg1;
}
