// SComp.cpp: bzip2's required error callback; reports the bzlib error code as fatal (line 1687).

[[noreturn]] void sub_00000001437D67D0(const char* szFile, int nLine, const char* szFormat, ...);   // 0x00000001437D67D0

// 0x000000014350F120
extern "C" [[noreturn]] void bz_internal_error(int nErrorCode)
{
#line 1687 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SComp.cpp"
    sub_00000001437D67D0(__FILE__, __LINE__, "Error inside bzlib: %d", nErrorCode);
}
