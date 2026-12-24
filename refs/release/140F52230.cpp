// Starting point from Iblis-Resurrected, ReleaseAssert 0x1405FEFE0 (another build of the same source): right about what the function does, not about Debug's exact form.
// D2Launch (FrontEndCharacter.cpp): whether the character fetch succeeded (0x1432EF899), with
// BC_ASSERT(!IsFetchingCharacters()) and its message first. Written from the disassembly.

struct D2DetailedAssertSite
{
    const char* szFile;
    int nLine;
    const char* szExpression;
    const char* szTitle;
    const char* szDetails;
};

bool D2_ReportAssertMessage(D2DetailedAssertSite* pSite, const char* szFormat, ...);

extern bool g_00000001432EF898;
extern bool g_00000001432EF899;

// 0x0000000140F52230
bool sub_0000000140F52230()
{
    if (g_00000001432EF898)
    {
        if ([](...) -> bool {
            static D2DetailedAssertSite site = { __FILE__, __LINE__, "\"You cannot check the success status of a request while it is still processing\"", "Assertion Failed", "BC_ASSERT: !IsFetchingCharacters()" };
            return D2_ReportAssertMessage(&site, "You cannot check the success status of a request while it is still processing"); }())
            __debugbreak();
    }

    return g_00000001432EF899;
}
