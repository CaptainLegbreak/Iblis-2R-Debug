// Starting point from Iblis-2R, Release 0x140B95E30 (another build of the same source): right about what the function does, not about Debug's exact form.
void sub_0000000140B57020(const char* szCategory, int nLevel, const char* szFunction, int nLine, const char* szFormat, ...);

// 0x0000000143C9BA60
void sub_0000000143C9BA60(void* pContext, const int* pResult)
{
    if (*pResult != 0)
    {
        sub_0000000140B57020("D2FriendsService", 4, "<>", 0, "Got error trying to set presence!");
    }
}
