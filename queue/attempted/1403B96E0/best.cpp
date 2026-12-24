extern "C" int __cdecl isspace(int c);

// 0x00000001403B96E0
bool sub_00000001403B96E0(char c)
{
    return c != 0 && !isspace(c);
}
