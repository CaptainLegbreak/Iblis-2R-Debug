// Starting point from Iblis-2R, Release 0x1414A7EA0 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000145A45570: sets a comment string: the old one goes back through the shared handler, the text must be
// empty or start with '/', and the new one is a handler-made copy of the whole text.

extern "C" __declspec(noreturn) void __stdcall _CxxThrowException(void* pObject, _ThrowInfo* pInfo);

struct Handler_1414A7F20
{
    virtual void Slot00();
    virtual void* Duplicate(void* pValue);                       // 0x08
    virtual void Slot02();
    virtual char* DuplicateText(const char* pText, int nLength); // 0x18
    virtual void Release(char* pText);                           // 0x20
};

Handler_1414A7F20** sub_0000000145A466F0();   // 0x0000000145A466F0

struct sub_00000001434DB0D0_Error { void* vtbl; void* p8; void* p10; };
sub_00000001434DB0D0_Error* sub_00000001434DB0D0(sub_00000001434DB0D0_Error* pError, const char* szMessage);   // 0x00000001434DB0D0
extern _ThrowInfo g_0000000141897470;

struct Comment_1414A7EA0
{
    char* pText;    // 0x00
};

// 0x0000000145A45570
void sub_0000000145A45570(Comment_1414A7EA0* pThis, const char* pText)
{
    if (pThis->pText)
        (*sub_0000000145A466F0())->Release(pThis->pText);
    if (pText[0] != '\0' && pText[0] != '/')
    {
        // non-original: the source is `throw Error("Comments must start with /");`; the project flags have no /EH, so the throw is written out
        sub_00000001434DB0D0_Error tError;
        sub_00000001434DB0D0(&tError, "Comments must start with /");
        _CxxThrowException(&tError, &g_0000000141897470);
    }
    pThis->pText = (*sub_0000000145A466F0())->DuplicateText(pText, -1);
}
