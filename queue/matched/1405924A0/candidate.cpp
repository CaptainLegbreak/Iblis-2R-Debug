[[noreturn]] void _Xlength_error(const char* szMessage);   // 0x00000001439F4770

// 0x00000001405924A0
[[noreturn]] void sub_00000001405924A0()
{
    _Xlength_error("map/set too long");
}
