// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Object_1434FBCC0;
struct Object_1434FBCC0
{
    char _unk0x00[0x1430];
    unsigned char n1430;                // 0x1430
};

void* sub_00000001434F01A0();   // 0x00000001434F01A0

// 0x00000001434FBCC0
void* sub_00000001434FBCC0(void* pArg1) noexcept
{
    return &((Object_1434FBCC0*)sub_00000001434F01A0())->n1430;
}
