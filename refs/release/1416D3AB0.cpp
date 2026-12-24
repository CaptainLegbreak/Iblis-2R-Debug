// Starting point from Iblis-2R, Release 0x140660A20 (another build of the same source): right about what the function does, not about Debug's exact form.
extern "C" int __GSHandlerCheck(void*, void*, void*, void*);
extern "C" unsigned __int64 __security_cookie; // 0x0000000149C74418
extern "C" void __security_check_cookie(unsigned __int64); // 0x0000000143A414A0
void FormatPath(char*, const char*, ...); // 0x0000000140495C10
bool PALETTE_LoadPaletteFiles(const char*);
struct Palette;
extern Palette currentPalette;
void RefreshPalette(Palette*);

// 0x00000001416D3AB0
int PALETTE_LoadActPalette(unsigned char act)
{
    char filename[272];
    unsigned int number = static_cast<unsigned int>(act) + 1u;
    FormatPath(filename, "%s\\palette\\act%d\\%s", "data\\global", number >= 1u ? number : 1u, "pal.pl2");
    bool loaded = PALETTE_LoadPaletteFiles(filename);
    RefreshPalette(&currentPalette);
    return loaded;
}
