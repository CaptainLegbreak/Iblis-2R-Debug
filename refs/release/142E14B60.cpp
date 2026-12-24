// Starting point from Iblis-2R, Release 0x1408BDF80 (another build of the same source): right about what the function does, not about Debug's exact form.
void sub_0000000140B57020(const char* szCategory, int nLevel, const char* szFunction, int nLine, const char* szFormat, ...);

// Log callback for the PopcornFX runtime: maps its severity to a log level and writes the message under "Popcorn".
// 0x0000000142E14B60
void sub_0000000142E14B60(void* pContext, int nSeverity, void* pUnused, const char* szMessage)
{
    int aLevels[7] = { 1, 2, 3, 4, 5, 5, 0 };
    sub_0000000140B57020("Popcorn", aLevels[nSeverity], "<>", 0, "%s", szMessage);
}
