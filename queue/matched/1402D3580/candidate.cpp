extern "C" void* __cdecl _create_locale(int category, const char* locale);

extern void* g_000000014AF7A4A8; // 0x000000014AF7A4A8

// 0x00000001402D3580
void sub_00000001402D3580()
{
    g_000000014AF7A4A8 = _create_locale(0, "C");
}
